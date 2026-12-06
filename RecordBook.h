#ifndef RECORD_BOOK_H
#define RECORD_BOOK_H

#include "Document.h"

class RecordBook : public Document {
private:
    bool active;

public:
    RecordBook(int number, int issueYear,
        const std::string& owner, bool active);

    void show() const override;
    void edit() override;
    bool isValid(int year) const override;
};

#endif