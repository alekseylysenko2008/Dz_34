#include "Library.h"
#include <iostream>
#include <string>

Library::Library(const std::string& n) : name(n), count(0), capacity(10) {
    publications = new Publication * [capacity];
}

Library::~Library() {
    for (int i = 0; i < count; ++i)
        delete publications[i];
    delete[] publications;
}

std::string Library::getName() const { return name; }
void Library::setName(const std::string& n) { name = n; }

void Library::addPublication(Publication* pub) {
    if (count >= capacity) {
        int newCapacity = capacity * 2;
        Publication** newArr = new Publication * [newCapacity];
        for (int i = 0; i < count; ++i) newArr[i] = publications[i];
        delete[] publications;
        publications = newArr;
        capacity = newCapacity;
    }
    publications[count++] = pub;
}

void Library::deletePublication(const std::string& title) {
    for (int i = 0; i < count; ++i) {
        if (publications[i]->getTitle() == title) {
            delete publications[i];
            for (int j = i; j < count - 1; ++j)
                publications[j] = publications[j + 1];
            --count;
            return;
        }
    }
}

Publication* Library::findPublication(const std::string& title) {
    for (int i = 0; i < count; ++i)
        if (publications[i]->getTitle() == title)
            return publications[i];
    return nullptr;
}

void Library::showAll() const {
    for (int i = 0; i < count; ++i)
        publications[i]->describe();
}
