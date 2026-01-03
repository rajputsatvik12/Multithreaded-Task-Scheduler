#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "threadpool.h"

class scheduler{
    private:
        taskQueue* tQueue;
        threadPool* tPool;
        int numThreads;

    public:
        scheduler(int numThreads);
        ~scheduler();
        void submitTask(const task& t);
        void start();
        void stop();

};

#endif