#include <iostream>
#include "OnlineCourse.h"

OnlineCourse::OnlineCourse(string t, int d) {
    title = t;
    duration = d;
    isRunning = false;
}

void OnlineCourse::info() const {
    cout << "Название курса: " << title << endl;
    cout << "Длительность: " << duration << " минут" << endl;
    cout << "Статус: " << (isRunning ? "Запущен" : "Не запущен") << endl;
}

void OnlineCourse::start() {
    isRunning =true;
    cout << "Курс " << title << " начался." << endl;
}

bool OnlineCourse::isStarted() const {
    return isRunning;
}
