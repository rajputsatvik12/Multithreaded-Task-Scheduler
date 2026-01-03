Multithreaded Task Scheduler in C++

A modular priority-based task scheduler implemented in modern C++ using a thread pool and thread-safe queues.
The project demonstrates strong fundamentals in concurrency, synchronization, and system design.

Features

Priority-based task execution using a thread-safe priority queue
Fixed-size thread pool for efficient task processing
Graceful shutdown using sentinel (stop) tasks
Safe synchronization with std::mutex and std::condition_variable
Clean separation between scheduling, execution, and task management


Project Structure

TaskScheduler/
├─ src/
│  ├─ core/
│  │  ├─ taskstatus.h
│  │  ├─ task.h
│  │  └─ task.cpp
│  └─ scheduler/
│     ├─ taskqueue.h
│     ├─ taskqueue.cpp
│     ├─ threadpool.h
│     ├─ threadpool.cpp
│     ├─ scheduler.h
│     └─ scheduler.cpp
├─ src/main.cpp
├─ CMakeLists.txt
└─ README.md


Design Overview

task: Encapsulates a unit of work, priority, execution status, and timing
taskQueue: Thread-safe priority queue with blocking pop
threadPool: Manages worker threads and executes tasks concurrently
scheduler: High-level interface to submit tasks and control execution

Build & Run

Requirements
C++17 compatible compiler (MinGW / GCC / Clang)
CMake

Build
mkdir build
cd build
cmake .. -G "MinGW Makefiles"
cmake --build .

Run
./task_scheduler


Key Concepts Demonstrated

Multithreading and synchronization in C++
Thread pool design pattern
Safe producer–consumer queues
Clean shutdown of concurrent systems
Proper multi-file C++ project structure with CMake