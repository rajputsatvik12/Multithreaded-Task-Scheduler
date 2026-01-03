#include "taskqueue.h"

void taskQueue::push(task t){
    std::lock_guard<std::mutex> lock(mtx);
    tQueue.push(t);
    cv.notify_one();
}

task taskQueue::pop(){
    std::unique_lock<std::mutex> lock(mtx);
    cv.wait(lock, [this]{
    return !tQueue.empty();
    });
    task top = tQueue.top();
    tQueue.pop();
    return top;
}

bool taskQueue::empty(){
    std::lock_guard<std::mutex> lock(mtx);
    return tQueue.empty();
}

