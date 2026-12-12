#include <iostream>

using namespace std;

struct pid_state {
  int
    error,
    integral,
    target,
    position,
    kp,
    ki,
    kd;
};

struct robot_state {
  pid_state
    x,
    y,
    rotation;
};

pid_state init_pid(int target) {
  pid_state pid;
  pid.error = 0;
  pid.integral = 0;
  pid.target = target;
  pid.kp = 0;
  pid.ki = 0;
  pid.kd = 0;

  return pid;
}

robot_state init(int target_x, int target_y, int target_rotation) {
  robot_state pid;
  pid.x = init_pid(target_x);
  pid.y = init_pid(target_y);
  pid.rotation = init_pid(target_rotation);

  return pid;
}

int set_target(robot_state rs, int x, int y, int rotation) {
  rs.x.target = x;
  rs.y.target = y;
  rs.rotation.target = rotation;

  return 0;
}

int pid_step(pid_state pid, int interval, int measurement) {
  int old_error = pid.error;
  pid.error = pid.target - measurement;
  pid.integral = pid.integral + pid.error * interval;
  int derivative = (pid.error - old_error) / interval;
  pid.position = pid.error * pid.kp + pid.integral * pid.ki + derivative * pid.kd;

  return 0;
}

int robot_step(robot_state pid, int interval, int x, int y, int rotation) {
  pid_step(pid.x, interval, x);
  pid_step(pid.y, interval, y);
  pid_step(pid.rotation, interval, rotation);

  return 0;
}

int main() {
  cout << "Hello World!\n";
  return 0;
}
