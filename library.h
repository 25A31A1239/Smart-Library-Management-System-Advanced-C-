#pragma once
#include "Book.h"
#include "User.h"
#include <vector>

class Library {
private:
    std::vector<Book> books;
    std::vector<User> users;

public:
    void addBook();
    void viewBooks();
    void searchBook();
    void borrowBook();
    void returnBook();
};