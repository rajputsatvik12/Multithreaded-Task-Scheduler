#ifndef THREADPOOL_H
#define THREADPOOL_H
#include <thread>
#include <vector>
#include "taskqueue.h"

class threadPool{
    public:
        threadPool(taskQueue* tQueue);
        void start(int numThreads);
        void stop();

    private:
        std::vector<std::thread> workers;
        taskQueue* tQueue;
        void workerThreadFunc();
};

#endif