cmake_minimum_required(VERSION 3.14)
project(OOP_laba VERSION 0.1.0 LANGUAGES CXX)


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)


if(MSVC)
    set(CMAKE_CXX_FLAGS_DEBUG "${CMAKE_CXX_FLAGS_DEBUG} /MDd")
    set(CMAKE_C_FLAGS_DEBUG  "${CMAKE_C_FLAGS_DEBUG}   /MDd")
endif()

include_directories(include)

file(GLOB_RECURSE PALINDROME_SOURCES "src/palindrome.cpp")
add_library(palindrome_lib STATIC ${PALINDROME_SOURCES})
target_include_directories(palindrome_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)

add_executable(palindrome_app src/main.cpp)
target_link_libraries(palindrome_app PRIVATE palindrome_lib)


if(BUILD_TESTS)
    enable_testing()
    find_package(GTest REQUIRED)
    file(GLOB_RECURSE TEST_SOURCES "tests/test_palindrome.cpp")
    add_executable(palindrome_tests ${TEST_SOURCES})
    target_link_libraries(palindrome_tests PRIVATE GTest::gtest_main palindrome_lib)
    target_include_directories(palindrome_tests PRIVATE ${PROJECT_SOURCE_DIR}/include)
    add_test(NAME palindrome_tests COMMAND palindrome_tests)
endif()
