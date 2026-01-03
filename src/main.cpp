#include <iostream>
#include "scheduler/scheduler.h"

int main(){
    int numThreads = 4;
    scheduler Scheduler(numThreads);

    Scheduler.submitTask(task(1,[](){std::cout << "Task 1 is running!" << '\n';},10));
    Scheduler.submitTask(task(2,[](){std::cout << "Task 2 is running!" << '\n';},10));
    Scheduler.submitTask(task(3,[](){std::cout << "Task 3 is running!" << '\n';},10));
    Scheduler.submitTask(task(4,[](){std::cout << "Task 4 is running!" << '\n';},10));
    Scheduler.submitTask(task(5,[](){std::cout << "Task 5 is running!" << '\n';},10));

    Scheduler.start();

    Scheduler.submitTask(task(6,[](){std::cout << "Task 6 is running!" << '\n';},10));
    Scheduler.submitTask(task(7,[](){std::cout << "Task 7 is running!" << '\n';},10));

    Scheduler.stop();

    std::cout << "All tasks finished, Scheduler stopped!" << '\n';

}