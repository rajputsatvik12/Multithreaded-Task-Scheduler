#include "task.h"
#include <ctime>
#include <climits>

task task::createStopTask(){
    task t(INT_MAX,[](){},INT_MIN);
    t.isStopTask = true;
    return t;
}

task::task(int id, std::function<void()> work, int priority){
    this -> taskId = id;
    this -> priority = priority;
    this -> isStopTask = false;
    this -> taskStatus = taskStatus::PENDING;
    this -> startTime = -1;
    this -> endTime = -1;
    this -> errorMessage = "";
    this -> work = work;
}

void task::execute(){
    if(this -> taskStatus != taskStatus::PENDING) return ;
    this -> taskStatus = taskStatus::RUNNING;
    this -> startTime = time(NULL);
    try{
        work();
        this -> taskStatus = taskStatus::COMPLETED;
    }
    catch(std::exception& error){
        this -> errorMessage = error.what();
        this -> taskStatus = taskStatus::FAILED;
    }
    this -> endTime = time(NULL);
}

int task::getTaskId() const{
    return taskId;
}

taskStatus task::getTaskStatus() const{
    return taskStatus;
}

long long task::getStartTime() const{
    return startTime;
}

long long task::getEndTime() const{
    return endTime;
}
