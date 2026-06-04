#pragma once
#include <string>
#include <vector>

class User {
public:
    std::string username;
    std::vector<int> borrowedBooks;

    User() {}

    User(std::string name)
    {
        username = name;
    }
};