#ifndef PID_H
#define PID_H

struct pid_state {
  float
    proportion,
    integral,
    derivative,
    target,
    output,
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
void tune(pid_state &pid, int kp, int ki, int kd);
void print_pid(pid_state &pid);
int pid_step(pid_state &pid, int interval, int measurement);

robot_state init(int target_x, int target_y, int target_rotation);
int set_target(robot_state &rs, int x, int y, int rotation);
int robot_step(robot_state &rs, int interval, int x, int y, int rotation);

#endif
