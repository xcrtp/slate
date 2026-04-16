cmake_minimum_required(VERSION 3.10..4.1)
include(cmake/get_version.cmake)
xc_get_project_version(PROJECT_VERSION)
project(slate LANGUAGES CXX C VERSION ${PROJECT_VERSION})
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 COMPONENTS Core Quick QuickControls2 REQUIRED)

add_executable(slate-bin)

target_sources(slate-bin
    PRIVATE
    slate/main.cc
    slate/main.qml
    slate/qml.qrc
    slate/interface/api.c
)

target_link_libraries(slate-bin PRIVATE
    Qt6::Core
    Qt6::Quick
    Qt6::QuickControls2
)