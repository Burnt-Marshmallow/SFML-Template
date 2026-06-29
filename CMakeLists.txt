cmake_minimum_required(VERSION 3.16)

project(SFMLTemplate)

set(CMAKE_CXX_STANDARD 17)

set(SFML_DIR "C:/SFML/SFML-3.1.0/lib/cmake/SFML")

find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System)

add_executable(SFMLTemplate 
    src/main.cpp
    src/Classes.cpp
    src/Classes.h
)

target_link_libraries(SFMLTemplate 
    SFML::Graphics
    SFML::Window
    SFML::System
)