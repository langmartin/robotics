#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include "../src/pid.h"

TEST_CASE( "pid", "[pid]" ) {
  int target = 0;
  pid_state pid = init_pid(target);
  pid_step(pid, 10, 30);

  REQUIRE( pid.error == 30 );
  REQUIRE( pid.integral == 2 );
  REQUIRE( pid.position == 4 );
}
