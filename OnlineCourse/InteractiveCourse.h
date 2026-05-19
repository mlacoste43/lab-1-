#ifndef INTERACTIVECOURSE_H
#define INTERACTIVECOURSE_H

#include "OnlineCourse.h"

class InteractiveCourse : public OnlineCourse {
private:
    string type;
    int progress; // процент выполнения
    bool isCompleted;

public:
    InteractiveCourse(string t, int d, string tp);

    void info() const override;
    void start()  override;

    void completeModule();    
    int getProgress() const;  
};

#endif
