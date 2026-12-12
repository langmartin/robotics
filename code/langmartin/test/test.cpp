#include <catch2/catch_test_macros.hpp>
#include <cstdint>
#include "main.cpp"

uint32_t factorial( uint32_t number ) {
    return number <= 1 ? number : factorial(number-1) * number;
}

TEST_CASE( "pid", "[pid]" ) {
  int target = 0;
  pid_state pid = init_pid(target);
  pid_step(pid, 10, 30);

  REQUIRE( pid.error == 30 );
  REQUIRE( pid.integral == 2 );
  REQUIRE( pid.position == 4 );
}
