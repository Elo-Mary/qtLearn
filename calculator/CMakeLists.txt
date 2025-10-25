cmake_minimum_required(VERSION 3.5)

project(calculator LANGUAGES CXX)

# Qt 自动处理 UI/MOC/RCC
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

# C++ 标准
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 查找 Qt5 模块
find_package(Qt5 COMPONENTS Widgets REQUIRED)

# 自动收集当前目录下所有源文件和头文件
file(GLOB PROJECT_SOURCES
    "*.cpp"
    "*.h"
)

# 生成可执行文件
if(ANDROID)
    add_library(calculator SHARED
        ${PROJECT_SOURCES}
    )
else()
    add_executable(calculator
        ${PROJECT_SOURCES}
    )
endif()

# 链接 Qt 库
target_link_libraries(calculator PRIVATE Qt5::Widgets)
