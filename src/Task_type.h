
#ifndef TASK_TYPE_H
#define TASK_TYPE_H
#include <string>

struct Task {
     std::string name;
    std::string description;
    int priority; // 1-5
    time_t duration;
    bool done = false;
    Task() {}
    Task(std::string n, std::string desc, int p, time_t date) : name(n), description(desc), priority(p), duration(date), done(false) {}
};

#endif