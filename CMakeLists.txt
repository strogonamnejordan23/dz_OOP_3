cmake_minimum_required(VERSION 3.10)
project(Lab3_Figures)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(lab3
    src/Pentagon.cpp
    src/Octagon.cpp
    src/Hexagon.cpp
    src/Figure.cpp
    src/Array.cpp
    main.cpp  
)

find_package(GTest QUIET)
if(GTest_FOUND)
    enable_testing()
    add_executable(tests
        tests/test_figures.cpp
        src/Pentagon.cpp
        src/Octagon.cpp
        src/Hexagon.cpp
        src/Figure.cpp
        src/Array.cpp
    )
    target_include_directories(tests PRIVATE include)
    target_link_libraries(tests PRIVATE GTest::gtest_main)
    add_test(NAME all_tests COMMAND tests)
endif()