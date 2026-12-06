#include "ExamCertificate.h"
#include <iostream>

ExamCertificate::ExamCertificate(int number, int issueYear,
    const std::string& owner, int lastValidYear)
    : Document(number, issueYear, owner), lastValidYear(lastValidYear) {
}

void ExamCertificate::show() const {
    std::cout << "Свидетельство ЕГЭ. ";
    showCommon();
    std::cout << "Последний год действия: " << lastValidYear << '\n';
}

void ExamCertificate::edit() {
    int year;
    std::cout << "Новый последний год действия: ";

    if (std::cin >> year && year >= issueYear && year <= 9999) {
        lastValidYear = year;
        std::cout << "Свидетельство изменено.\n";
    }
    else {
        std::cout << "Некорректный год.\n";
    }
}

bool ExamCertificate::isValid(int year) const {
    return year >= issueYear && year <= lastValidYear;
}