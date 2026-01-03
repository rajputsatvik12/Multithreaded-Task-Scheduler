#include "threadpool.h"
#include "taskqueue.h"

threadPool::threadPool(taskQueue* tQueue){
    this -> tQueue = tQueue;
}

void threadPool::start(int numThreads){
    for(int i=0;i<numThreads;i++){
        this -> workers.emplace_back(std::thread(&threadPool::workerThreadFunc,this));
    }
}

void threadPool::workerThreadFunc(){
    while(true){
        task toExecute = this -> tQueue -> pop();
        if(toExecute.isStopTask) break;
        toExecute.execute();
    }
}

void threadPool::stop(){
    for(int i=0;i<workers.size();i++) this -> tQueue -> push(task::createStopTask());
    for(auto& i : workers) i.join();
}

