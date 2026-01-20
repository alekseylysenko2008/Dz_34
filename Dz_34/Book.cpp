#include "Book.h"
#include "Exceptions.h"

Book::Book(const std::string& t, const std::string& a, int y, const std::string& s)
    : Publication(t, a, y), summary(s) {
}

std::string Book::getSummary() const { return summary; }
void Book::setSummary(const std::string& s) { summary = s; }

void Book::describe() const {
    try {
        if (title.empty() || author.empty())
            throw BookException("Book");
        if (year <= 0)
            throw EditionYearException(year);

        std::cout << "Книга: " << title
            << ", автор: " << author
            << ", рік: " << year
            << ", резюме: " << summary << std::endl;
    }
    catch (const BookException& e) {
        std::cerr << "Помилка BookException: Назва або автор пустий!" << std::endl;
    }
    catch (const EditionYearException& e) {
        std::cerr << e.Message() << std::endl;
    }
}
