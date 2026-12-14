#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include "../src/pid.h"

TEST_CASE( "pid", "[pid]" ) {
  pid_state pid = init_pid(10);
  float dt = 1;

    pid_step(pid, dt, 0);
    print_pid(pid);
    pid_step(pid, dt, 1);
    print_pid(pid);
    pid_step(pid, dt, 2);
    print_pid(pid);

  // pid_state pid = init_pid(10);

  pid_step(pid, 10, 0);
  REQUIRE( pid.proportion == 10 );
  REQUIRE( pid.integral == 100 );
  REQUIRE( pid.output == 111 );

  pid_step(pid, 10, 1);
  REQUIRE( pid.proportion == 9 );
  REQUIRE( pid.integral == 80 );
  REQUIRE( pid.output == 2 );

  pid_step(pid, 10, 2);
  REQUIRE( pid.proportion == 8 );
  REQUIRE( pid.integral == 60 );
  REQUIRE( pid.output == 3 );
}
