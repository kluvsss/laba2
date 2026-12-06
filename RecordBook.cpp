#include "RecordBook.h"
#include <iostream>

RecordBook::RecordBook(int number, int issueYear,
    const std::string& owner, bool active)
    : Document(number, issueYear, owner), active(active) {
}

void RecordBook::show() const {
    std::cout << "Зачётная книжка. ";
    showCommon();
    std::cout << (active ? "Действует\n" : "Закрыта\n");
}

void RecordBook::edit() {
    int status;
    std::cout << "Новый статус (1 — действует, 0 — закрыта): ";

    if (std::cin >> status && (status == 0 || status == 1)) {
        active = (status == 1);
        std::cout << "Зачётная книжка изменена.\n";
    }
    else {
        std::cout << "Введите 0 или 1.\n";
    }
}

bool RecordBook::isValid(int year) const {
    return active && year >= issueYear;
}