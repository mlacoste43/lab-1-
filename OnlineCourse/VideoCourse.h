#ifndef VIDEOCOURSE_H
#define VIDEOCOURSE_H

#include "OnlineCourse.h"
#include <vector>

class VideoCourse : public OnlineCourse {
private:
    string resolution;
    bool subtitles;
    bool subscription;
    string courseLevel;
    vector<string> availableResolutions;
    void initializeResolutions();

public:
    VideoCourse(string t, int d, string r, bool s, bool sub);
    VideoCourse(string t, int d, string r, bool s);
    VideoCourse(string t, int d, string r, bool s, bool sub, string level);
    
    // переопределённые методы
    void info() const override;
    void start() override;

    // собственные методы
    void enableSubtitles();
    void disableSubtitles();

    void changeResolution(string newResolution);
    void showAvailableResolutions() const;
};

#endif
