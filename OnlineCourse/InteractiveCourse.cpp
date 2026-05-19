#include <iostream>
#include "InteractiveCourse.h"

InteractiveCourse::InteractiveCourse(string t, int d, string tp)
    : OnlineCourse(t, d) {
    type = tp;
    progress = 0;
    isCompleted = false;
}

void InteractiveCourse::info() const {
    OnlineCourse::info();
    cout << "Тип интерактивного курса: " << type << endl;
    cout << "Прогресс: " << progress << "%" << endl;
}

void InteractiveCourse::start() {
    isRunning = true;
    cout << "Интерактивный курс \"" << title << "\" запущен." << endl;
}

void InteractiveCourse::completeModule() {

    if (!isRunning) {
        cout << "Сначала запустите курс!\n";
        return;
    }

    if (progress < 100)
        progress += 25;

    if (progress > 100)
        progress = 100;

    cout << "Модуль пройден. Текущий прогресс: "
         << progress << "%" << endl;

    if (progress == 100) {
        isCompleted = true;
        isRunning = false;
        cout << "Курс завершён!\n";
    }
}

int InteractiveCourse::getProgress() const {
    return progress;
}