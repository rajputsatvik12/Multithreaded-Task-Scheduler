#ifndef TASK_H
#define TASK_H

#include <functional>
#include "taskstatus.h"
#include <string>

class task {
public:
    int priority;
    bool isStopTask;
    
    task(int id, std::function<void()> work, int priority);
    void execute();
    static task createStopTask();

    int getTaskId() const;
    taskStatus getTaskStatus() const;
    long long getStartTime() const;
    long long getEndTime() const;

private:
    int taskId;
    std::function<void()> work;
    taskStatus taskStatus;
    long long startTime, endTime;
    std::string errorMessage;
};

#endif
