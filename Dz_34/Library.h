#pragma once
#include "Publication.h"

class Library {
    std::string name;
    Publication** publications;
    int count;
    int capacity;
public:
    Library(const std::string& n = "");
    ~Library();

    std::string getName() const;
    void setName(const std::string& n);

    void addPublication(Publication* pub);
    void deletePublication(const std::string& title);
    Publication* findPublication(const std::string& title);
    void showAll() const;
};
