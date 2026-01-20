#pragma once
#include "Publication.h"

class Book : public Publication {
    std::string summary;
public:
    Book(const std::string& t = "", const std::string& a = "", int y = 0, const std::string& s = "");

    std::string getSummary() const;
    void setSummary(const std::string& s);

    void describe() const override;
};
