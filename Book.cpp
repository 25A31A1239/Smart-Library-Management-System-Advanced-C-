#pragma once
#include <string>

class Book {
public:
    int id;
    std::string title;
    std::string author;
    bool available;

    Book() {}

    Book(int i, std::string t, std::string a)
    {
        id = i;
        title = t;
        author = a;
        available = true;
    }
};