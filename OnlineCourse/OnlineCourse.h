#ifndef ONLINECOURSE_H
#define ONLINECOURSE_H

#include <string>
using namespace std;

class OnlineCourse {
protected:
    string title;
    int duration; // в минутах
    bool isRunning;
    bool isStarted() const;

public:
    OnlineCourse(string t, int d);
    virtual ~OnlineCourse() {}

    virtual void info() const;
    virtual void start() = 0;
};

#endif
