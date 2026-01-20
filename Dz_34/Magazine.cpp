#include "Magazine.h"
#include "Exceptions.h"
#include <iostream>

Magazine::Magazine(const std::string& t, const std::string& a, int y)
    : Publication(t, a, y), count(0), capacity(10)
{
    articles = new std::string[capacity];
}

Magazine::~Magazine() {
    delete[] articles;
}

void Magazine::addArticle(const std::string& article) {
    if (count >= capacity) {
        int newCapacity = capacity * 2;
        std::string* newArr = new std::string[newCapacity];
        for (int i = 0; i < count; ++i) newArr[i] = articles[i];
        delete[] articles;
        articles = newArr;
        capacity = newCapacity;
    }
    articles[count++] = article;
}

void Magazine::describe() const {
    try {
        if (title.empty() || author.empty())
            throw BookException("Magazine");
        if (year <= 0)
            throw EditionYearException(year);

        std::cout << "Журнал: " << title << ", автор: " << author << ", рік: " << year << ", статті: ";
        for (int i = 0; i < count; ++i)
            std::cout << articles[i] << "; ";
        std::cout << std::endl;
    }
    catch (const BookException& e) {
        std::cerr << "Помилка BookException: Назва або автор пустий!" << std::endl;
    }
    catch (const EditionYearException& e) {
        std::cerr << e.Message() << std::endl;
    }
}
