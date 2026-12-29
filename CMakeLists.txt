cmake_minimum_required(VERSION 3.21)
project(ExamplePlugin LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

# More modules, such as Network, go here and in target_link_libraries
find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

add_library(ExamplePlugin MODULE
    include/ExamplePlugin.hpp
    include/ExamplePluginWidget.hpp
    include/RLMMInterface.hpp
    src/ExamplePlugin.cpp
    src/ExamplePluginWidget.cpp
)
target_include_directories(ExamplePlugin PRIVATE include)
target_link_libraries(ExamplePlugin PRIVATE Qt6::Core Qt6::Gui Qt6::Widgets)

install(TARGETS ExamplePlugin DESTINATION .)
