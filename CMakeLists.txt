cmake_minimum_required(VERSION 3.10)
project(MyCppProject)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 主程序
add_executable(main main.cpp src/calculator.cpp)
target_include_directories(main PRIVATE ${CMAKE_SOURCE_DIR}/src)

# 测试程序
enable_testing()
add_executable(test_calculator tests/test_calculator.cpp src/calculator.cpp)
target_include_directories(test_calculator PRIVATE ${CMAKE_SOURCE_DIR}/src)
add_test(NAME CalculatorTests COMMAND test_calculator)
