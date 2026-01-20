#pragma once
#include "Publication.h"

class Magazine : public Publication {
    std::string* articles;
    int count;
    int capacity;
public:
    Magazine(const std::string& t = "", const std::string& a = "", int y = 0);
    ~Magazine();

    void addArticle(const std::string& article);
    void describe() const override;
};
