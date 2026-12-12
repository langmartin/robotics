cmake_minimum_required(VERSION 4.5.1)
project(LangPid)
add_executable(main)
target_sources(main PRIVATE src/main.cpp)

find_package(Catch2 3 REQUIRED)
add_executable(tests test/test.cpp src/pid.cpp)
target_link_libraries(tests PRIVATE Catch2::Catch2WithMain)
