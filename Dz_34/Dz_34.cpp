#include "Library.h"
#include "Book.h"
#include "Magazine.h"

int main() {
    setlocale(LC_ALL, "ukr");
    Library lib("Центральна бібліотека");

    Book* b1 = new Book("Війна і мир", "Толстой", 1869, "Роман про життя");
    Book* b2 = new Book("", "Журавель", 2023, "Тестова книга");
    Magazine* m1 = new Magazine("Наука і Життя", "Іваненко", 2023);
    m1->addArticle("Стаття 1");
    m1->addArticle("Стаття 2");

    lib.addPublication(b1);
    lib.addPublication(b2);
    lib.addPublication(m1);

    lib.showAll();

    return 0;
}
