cmake_minimum_required(VERSION 4.2.3)

project(OpenGL_clock)

find_package(OpenGL REQUIRED)
find_package(GLEW REQUIRED)
find_package(glfw3 REQUIRED)

add_executable(main main.cpp)

target_link_libraries(main
    OpenGL::GL
    GLEW::GLEW
    glfw
)