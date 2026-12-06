#include "ExamCertificate.h"
#include "RecordBook.h"
#include <iostream>
#include <limits>

#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#endif

void finishInput() {
    if (!std::cin.eof()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    ExamCertificate exam1(101, 2022, "Иванов И. И.", 2026);
    ExamCertificate exam2(102, 2020, "Петров П. П.", 2024);
    RecordBook book(201, 2024, "Сидорова А. А.", true);

    Document* documents[] = { &exam1, &exam2, &book };
    const int size = sizeof(documents) / sizeof(documents[0]);

    while (true) {
        std::cout << "\n1 - Просмотреть документы\n"
            << "2 - Изменить документ\n"
            << "3 - Посчитать действительные документы\n"
            << "0 - Выход\n"
            << "Выберите действие: ";

        int choice;
        if (!(std::cin >> choice)) {
            if (std::cin.eof()) {
                break;
            }
            std::cout << "Введите номер пункта меню.\n";
            finishInput();
            continue;
        }
        finishInput();

        if (choice == 0) {
            break;
        }

        switch (choice) {
        case 1:
            for (int i = 0; i < size; ++i) {
                std::cout << i + 1 << ". ";
                documents[i]->show();
            }
            break;

        case 2: {
            int index;
            std::cout << "Номер документа (от 1 до " << size << "): ";
            if (std::cin >> index && index >= 1 && index <= size) {
                finishInput();
                documents[index - 1]->edit();
            }
            else {
                std::cout << "Такого документа нет.\n";
            }
            finishInput();
            break;
        }

        case 3: {
            int year;
            std::cout << "Год проверки: ";
            if (std::cin >> year && year > 0 && year <= 9999) {
                int count = 0;
                for (int i = 0; i < size; ++i) {
                    if (documents[i]->isValid(year)) {
                        ++count;
                    }
                }
                std::cout << "Действительных документов: " << count << '\n';
            }
            else {
                std::cout << "Некорректный год.\n";
            }
            finishInput();
            break;
        }

        default:
            std::cout << "Такого пункта меню нет.\n";
        }
    }

    return 0;
}

