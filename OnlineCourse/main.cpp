#include <iostream>
#include <vector>
#include <windows.h>
#include <memory>

#include "OnlineCourse.h"
#include "VideoCourse.h"
#include "InteractiveCourse.h"

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    vector<shared_ptr<OnlineCourse>> availableCourses;
    vector<shared_ptr<OnlineCourse>> myCourses;

    //OnlineCourse videoCourse("Курс", 60);
    //videoCourse.info();
    //cout << endl;

    VideoCourse videoCourse("Курс", 120, "1080p", false);
    cout << endl;
    myCourses.push_back(make_shared<VideoCourse>(videoCourse));
    
    VideoCourse videoCours("Курсы", 120, "1080p", true, true, "Новичок");
    cout << endl;
    myCourses.push_back(make_shared<VideoCourse>(videoCours));

    VideoCourse videoCourses("Курсы", 120, "1080p", true, true);
    cout << endl;
    myCourses.push_back(make_shared<VideoCourse>(videoCourses));

    InteractiveCourse interCourse("Тест", 60, "Тесты");
    cout << endl;
    myCourses.push_back(make_shared<InteractiveCourse>(interCourse));

    myCourses[3]->info();
    myCourses[3]->start();
    dynamic_cast<InteractiveCourse*>(myCourses[3].get())->completeModule();
    dynamic_cast<InteractiveCourse*>(myCourses[3].get())->getProgress();
    static_cast<InteractiveCourse*>(myCourses[3].get())->getProgress();
    static_cast<InteractiveCourse*>(myCourses[3].get())->completeModule();
    


    cin.get();
    return 0;

}
    
    /* 
// Конструктор 2: автоматически вычисляет длительность 
    PersonalTraining(std::string title,
                    std::chrono::system_clock::time_point start,
                    std::chrono::system_clock::time_point end,
                    std::string client, std::string equipment, int intensity);

    // Конструктор 2: автоматически вычисляет длительность 
PersonalTraining::PersonalTraining(std::string title,
                                  std::chrono::system_clock::time_point start,
                                  std::chrono::system_clock::time_point end,
                                  std::string client, std::string equip, int intensity)
    : TrainingSession(
          title,
          computeDurationMinutes(start, end),
          1
      ),
      clientName(client), equipment(equip), intensityLevel(intensity) {

    if (intensity < 1 || intensity > 10)
        throw std::invalid_argument("Уровень интенсивности должен быть от 1 до 10.");
    if (client.empty() || equip.empty())
        throw std::invalid_argument("Клиент и оборудование не могут быть пустыми.");
}

    availableCourses.push_back(make_shared<VideoCourse>("Python для начинающих", 45, "1080p", true, false));
    
    availableCourses.push_back(make_shared<VideoCourse>("Основы C++", 120, "1080p", true, true, "Новичок"));
     auto interactive = dynamic_pointer_cast<InteractiveCourse>(myCourses[i]);
        interactive->info();
        interactive->start();
        interactive->completeModule();
        interactive->getProgress();
    availableCourses.push_back(make_shared<InteractiveCourse>("ООП", 15, "Тесты"));

    availableCourses.push_back(make_shared<VideoCourse>("Алгоритмы", 30, "720p", false, false));

    int choice;

    do {
        cout << "\n--- МЕНЮ ---\n";
        cout << "1. Показать доступные курсы\n";
        cout << "2. Добавить курс в мой список\n";
        cout << "3. Показать мои курсы\n";
        cout << "4. Открыть курс\n";
        cout << "0. Выход\n";
        cout << "Выбор: ";
        cin >> choice;

        switch(choice) {

        case 1:
            cout << "\nДоступные курсы:\n";
            for (size_t i = 0; i < availableCourses.size(); i++) {
                cout << "\n#" << i + 1 << endl;
                availableCourses[i]->info();
            }
            break;

        case 2: {
            int num;
            cout << "Введите номер курса: ";
            cin >> num;

            if (num > 0 && num <= availableCourses.size()) {
                myCourses.push_back(availableCourses[num - 1]);
                cout << "Курс добавлен.\n";
            } else {
                cout << "Неверный номер.\n";
            }
            break;
        }

        case 3:
            cout << "\nМои курсы:\n";
            for (size_t i = 0; i < myCourses.size(); i++) {
                cout << "\n#" << i + 1 << endl;
                myCourses[i]->info();
            }
            break;

        case 4: {
            int num;
            cout << "Введите номер курса: ";
            cin >> num;

            if (num <= 0 || num > myCourses.size()) {
                cout << "Неверный номер.\n";
                break;
            }

            auto selected = myCourses[num - 1];

            
            auto interactive = dynamic_pointer_cast<InteractiveCourse>(selected);

            if (interactive) {
                int subChoice;

                do {
                    cout << "\n--- Интерактивный курс ---\n";
                    cout << "1. Показать информацию\n";
                    cout << "2. Запустить курс\n";
                    cout << "3. Пройти модуль\n";
                    cout << "0. Назад\n";
                    cout << "Выбор: ";
                    cin >> subChoice;

                    switch(subChoice) {
                        case 1:
                            interactive->info();
                            break;
                        case 2:
                            interactive->start();
                            break;
                        case 3:
                            interactive->completeModule();
                            break;
                    }

                } while(subChoice != 0);

            } else {
                auto video = dynamic_pointer_cast<VideoCourse>(selected);
                int subChoice;

                do {
                    cout << "\n--- Видеокурс ---\n";
                    cout << "1. Показать информацию\n";
                    cout << "2. Запустить курс\n";
                    cout << "3. Включить субтитры\n";
                    cout << "4. Выключить субтитры\n";
                    cout << "5. Изменить разрешение\n";
                    cout << "0. Назад\n";
                    cout << "Выбор: ";
                    cin >> subChoice;

                    switch(subChoice) {
                        case 1:
                            video->info();
                            break;
                        case 2:
                            video->start();
                            break;
                        case 3:
                            video->enableSubtitles();
                            break;
                        case 4:
                            video->disableSubtitles();
                            break;
                        case 5:{
                            cout << "\n--- Доступные разрешения ---\n";
                            cout << "1. 480p\n";
                            cout << "2. 720p\n";
                            cout << "3. 1080p\n";
                            cout << "0. Отмена\n";
                            cout << "Выберите номер разрешения: ";
                            
                            int resChoice;
                            cin >> resChoice;
                            
                            switch(resChoice) {
                                case 1:
                                    video->changeResolution("480p");
                                    break;
                                case 2:
                                    video->changeResolution("720p");
                                    break;
                                case 3:
                                    video->changeResolution("1080p");
                                    break;
                                case 4:
                                    video->changeResolution("1440p");
                                    break;
                                case 5:
                                    video->changeResolution("4K");
                                    break;
                                case 0:
                                    cout << "Изменение разрешения отменено.\n";
                                    break;
                                default:
                                    cout << "Неверный выбор.\n";
                            }
                            break;
                        }
                    }

                } while(subChoice != 0);
            }

            break;
        }

        }

    } while(choice != 0);

    return 0;
}*/