#include "Document.h"
#include <iostream>

Document::Document(int number, int issueYear, const std::string& owner)
    : number(number), issueYear(issueYear), owner(owner) {
}

void Document::showCommon() const {
    std::cout << "№ " << number << ", владелец: " << owner
        << ", год выдачи: " << issueYear << '\n';
}