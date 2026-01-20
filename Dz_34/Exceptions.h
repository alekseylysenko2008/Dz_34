#pragma once
#include <string>

class PublicationException {
protected:
    std::string employeeName;
public:
    PublicationException(const std::string& name = "") : employeeName(name) {}
    virtual std::string Message() const = 0;
};

class BookException : public PublicationException {
public:
    BookException(const std::string& name = "") : PublicationException(name) {}
    std::string Message() const override {
        return "Помилка: пусте поле назви або автора.";
    }
};

class EditionYearException : public PublicationException {
    int invalidYear;
public:
    EditionYearException(int year) : invalidYear(year) {}
    std::string Message() const override {
        return "Неможливо створити видання - вказано некоректний рік видання: " + std::to_string(invalidYear);
    }
};
