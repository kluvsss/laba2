#ifndef EXAM_CERTIFICATE_H
#define EXAM_CERTIFICATE_H

#include "Document.h"

class ExamCertificate : public Document {
private:
    int lastValidYear;

public:
    ExamCertificate(int number, int issueYear,
        const std::string& owner, int lastValidYear);

    void show() const override;
    void edit() override;
    bool isValid(int year) const override;
};

#endif
