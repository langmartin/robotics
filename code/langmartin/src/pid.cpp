#include <iostream>
#include "pid.h"

using namespace std;

pid_state init_pid(int target) {
  pid_state pid;
  pid.proportion = 0;
  pid.derivative = 0;
  pid.integral = 0;
  pid.target = target;
  pid.output = 0;
  pid.kp = 1;
  pid.ki = 1;
  pid.kd = 1;

  return pid;
}

void tune(pid_state &pid, int kp, int ki, int kd) {
  pid.kp = kp;
  pid.ki = ki;
  pid.kd = kd;
}

void print_pid(pid_state &pid) {
  cout << "target: " << pid.target
       << " p: " << pid.proportion
       << " i: " << pid.integral
       << " d: " << pid.derivative
       << " output: " << pid.output
       << "\n";
}

void debug_pid(pid_state &pid, string tag) {
  cout << tag << " ";
  print_pid(pid);
}

int pid_step(pid_state &pid, int interval, int measurement) {
  int old_proportion = pid.proportion;
  pid.proportion = pid.target - measurement;
  pid.integral = pid.integral + pid.proportion * interval;
  pid.derivative = (pid.proportion - old_proportion) / interval;
  pid.output = pid.proportion * pid.kp + pid.integral * pid.ki + pid.derivative * pid.kd;

  return 0;
}

robot_state init(int target_x, int target_y, int target_rotation) {
  robot_state pid;
  pid.x = init_pid(target_x);
  pid.y = init_pid(target_y);
  pid.rotation = init_pid(target_rotation);

  return pid;
}

int set_target(robot_state &rs, int x, int y, int rotation) {
  rs.x.target = x;
  rs.y.target = y;
  rs.rotation.target = rotation;

  return 0;
}

int robot_step(robot_state &rs, int interval, int x, int y, int rotation) {
  pid_step(rs.x, interval, x);
  pid_step(rs.y, interval, y);
  pid_step(rs.rotation, interval, rotation);

  return 0;
}
