cmake_minimum_required(VERSION 3.10)

#project name
project(SFML_Project LANGUAGES CXX)

#Use C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF) #no compiler specifc extnesions

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

add_executable(sfml_test 
               src/sfml_test.cpp
               src/test.cpp
           )
target_include_directories(sfml_test PRIVATE include)


target_link_libraries(sfml_test PRIVATE sfml-graphics sfml-window sfml-system)

#catch warnings
target_compile_options(sfml_test PRIVATE -Wall -Wextra -Wpedantic)

