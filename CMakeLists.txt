cmake_minimum_required(VERSION 3.12)
project(lab_4)

set(CMAKE_CXX_STANDARD 17)

add_executable(figures_program
        src/main.cpp
)
target_include_directories(figures_program PUBLIC include)

set(GTEST_INCLUDE_DIR "/opt/homebrew/include")
set(GTEST_LIB_DIR "/opt/homebrew/lib")

add_executable(figures_tests
        test/test_figures.cpp
)
target_include_directories(figures_tests PUBLIC include ${GTEST_INCLUDE_DIR})
target_link_directories(figures_tests PUBLIC ${GTEST_LIB_DIR})
target_link_libraries(figures_tests gtest gtest_main pthread)

add_custom_target(run_tests
        COMMAND ./figures_tests
        DEPENDS figures_tests
        WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
)