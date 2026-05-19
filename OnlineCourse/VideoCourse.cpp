#include <iostream>
#include "VideoCourse.h"

void VideoCourse:: initializeResolutions() {
    availableResolutions = {"480p", "720p", "1080p", "1440p"};
}

VideoCourse::VideoCourse(string t, int d, string r, bool s)
    : OnlineCourse(t, d) {
    resolution = r;
    subtitles = s;

    initializeResolutions();
}

VideoCourse::VideoCourse(string t, int d, string r, bool s, bool sub)
    : OnlineCourse(t, d) {
    resolution = r;
    subtitles = s;
    subscription = sub;

    initializeResolutions();
}

VideoCourse::VideoCourse(string t, int d, string r, bool s, bool sub, string level)
    : OnlineCourse(t, d) {
    resolution = r;
    subtitles = s;
    subscription = sub;
    courseLevel = level;

    initializeResolutions();
}

void VideoCourse::info() const {
    OnlineCourse::info();
    cout << "Разрешение: " << resolution << endl;
    cout << "Субтитры: " << (subtitles ? "Включены" : "Выключены") << endl;
    cout << "Подписка: " << (subscription ? "Нужна" : "Не нужна") << endl;
    if (!courseLevel.empty()) {
        cout << "Сложность: " << courseLevel << endl;
    }
}

void VideoCourse::start() {
    isRunning = true;
    cout << "Видео курс \"" << title << "\" воспроизводится..." << endl;
}

void VideoCourse::enableSubtitles() {
    subtitles = true;
    cout << "Субтитры включены." << endl;
}

void VideoCourse::disableSubtitles() {
    subtitles = false;
    cout << "Субтитры выключены.\n";
}

void VideoCourse::showAvailableResolutions() const {
    cout << "Доступные разрешения:\n";
    for (int i = 0; i < availableResolutions.size(); i++) {
        cout << i << ". " << availableResolutions[i] << endl;
    }
}

void VideoCourse::changeResolution(string newResolution) {
    for (auto r : availableResolutions) {
        if (r == newResolution) {
            resolution = newResolution;
            cout << "Разрешение изменено на " << resolution << endl;
            return;
        }
    }
    cout << "Такого разрешения нет.\n";
}