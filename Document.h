#ifndef DOCUMENT_H
#define DOCUMENT_H

#include <string>

class Document {
protected:
    int number;
    int issueYear;

private:
    std::string owner;

public:
    Document(int number, int issueYear, const std::string& owner);
    virtual ~Document() = default;

    void showCommon() const;
    virtual void show() const = 0;
    virtual void edit() = 0;
    virtual bool isValid(int year) const = 0;
};

#endif
