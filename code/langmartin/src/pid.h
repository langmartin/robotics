#ifndef PID_H
#define PID_H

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

pid_state init_pid(int target);
robot_state init(int target_x, int target_y, int target_rotation);
int set_target(robot_state rs, int x, int y, int rotation);
int pid_step(pid_state pid, int interval, int measurement);
int robot_step(robot_state pid, int interval, int x, int y, int rotation);

#endif
