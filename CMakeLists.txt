cmake_minimum_required(VERSION 3.10)
project(TaskScheduler)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Threads REQUIRED)

add_executable(task_scheduler
    src/main.cpp
    src/core/task.cpp
    src/scheduler/scheduler.cpp
    src/scheduler/taskqueue.cpp
    src/scheduler/threadpool.cpp
)

target_include_directories(task_scheduler PRIVATE
    src
    src/core
    src/scheduler
)

target_link_libraries(task_scheduler PRIVATE Threads::Threads)
