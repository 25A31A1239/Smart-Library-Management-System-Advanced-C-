#include <iostream>
#include "Library.h"

using namespace std;

void Library::addBook()
{
    int id;
    string title, author;

    cout << "Book ID: ";
    cin >> id;

    cin.ignore();

    cout << "Title: ";
    getline(cin, title);

    cout << "Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully\n";
}

void Library::viewBooks()
{
    cout << "\nBooks List\n";

    for(auto &book : books)
    {
        cout << book.id << " | "
             << book.title << " | "
             << book.author << " | ";

        if(book.available)
            cout << "Available\n";
        else
            cout << "Borrowed\n";
    }
}

void Library::searchBook()
{
    string keyword;

    cin.ignore();

    cout << "Enter title: ";
    getline(cin, keyword);

    for(auto &book : books)
    {
        if(book.title.find(keyword) != string::npos)
        {
            cout << book.id << " "
                 << book.title << "\n";
        }
    }
}

void Library::borrowBook()
{
    int id;

    cout << "Book ID: ";
    cin >> id;

    for(auto &book : books)
    {
        if(book.id == id && book.available)
        {
            book.available = false;
            cout << "Book Borrowed\n";
            return;
        }
    }

    cout << "Book Not Available\n";
}

void Library::returnBook()
{
    int id;

    cout << "Book ID: ";
    cin >> id;

    for(auto &book : books)
    {
        if(book.id == id)
        {
            book.available = true;
            cout << "Book Returned\n";
            return;
        }
    }
}