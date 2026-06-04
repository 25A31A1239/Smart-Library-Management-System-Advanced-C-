#include <iostream>
#include "Library.h"

using namespace std;

int main()
{
    Library library;

    int choice;

    while(true)
    {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Search Book\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cout << "Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                library.addBook();
                break;

            case 2:
                library.viewBooks();
                break;

            case 3:
                library.searchBook();
                break;

            case 4:
                library.borrowBook();
                break;

            case 5:
                library.returnBook();
                break;

            case 6:
                return 0;

            default:
                cout << "Invalid Choice\n";
        }
    }
}