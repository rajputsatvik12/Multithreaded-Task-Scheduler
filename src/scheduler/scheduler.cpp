#include "scheduler.h"

scheduler::scheduler(int numThreads){
    this -> tQueue = new taskQueue();
    this -> tPool = new threadPool(this -> tQueue);
    this -> numThreads = numThreads;
}

scheduler::~scheduler(){
    delete tQueue;
    delete tPool;
}

void scheduler::submitTask(const task& t){
    this -> tQueue -> push(t);
}

void scheduler::start(){
    this -> tPool -> start(numThreads);
}

void scheduler::stop(){
    this -> tPool -> stop();
}
