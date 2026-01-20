#include "Publication.h"

Publication::Publication(const std::string& t, const std::string& a, int y)
    : title(t), author(a), year(y) {
}

std::string Publication::getTitle() const { return title; }
void Publication::setTitle(const std::string& t) { title = t; }

std::string Publication::getAuthor() const { return author; }
void Publication::setAuthor(const std::string& a) { author = a; }

int Publication::getYear() const { return year; }
void Publication::setYear(int y) { year = y; }
