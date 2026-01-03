#ifndef taskqueue_h
#define taskqueue_h
#include "../core/task.h"
#include <queue>
#include <mutex>
#include <condition_variable>

class Comparator{
    public:
        bool operator()(const task& a, const task& b) const{
            return a.priority < b.priority;
        }
};

class taskQueue{
    private:
        std::priority_queue<task,std::vector<task>,Comparator> tQueue;
        std::mutex mtx;
        std::condition_variable cv;

    public:
        void push(task t);
        task pop();
        bool empty();

};

#endif