#pragma once
#include <string>
#include <iostream>
#include "Exceptions.h"

class Publication {
protected:
    std::string title;
    std::string author;
    int year;
public:
    Publication(const std::string& t = "", const std::string& a = "", int y = 0);
    virtual ~Publication() {}

    std::string getTitle() const;
    void setTitle(const std::string& t);

    std::string getAuthor() const;
    void setAuthor(const std::string& a);

    int getYear() const;
    void setYear(int y);

    virtual void describe() const = 0;
};
