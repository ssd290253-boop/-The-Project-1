#include <iostream>
#include <string>
using namespace std;

const int MAX = 50;

string bookTitle[MAX];
string bookAuthor[MAX];
string bookStatus[MAX];

int countBooks = 0;

// ===== Functions =====
void addBook();
void searchBook();
void borrowBook();
void returnBook();
void showBooks();

int main()
{
    int choice;

    do
    {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Search Book\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Show All Books\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1)
            addBook();
        else if (choice == 2)
            searchBook();
        else if (choice == 3)
            borrowBook();
        else if (choice == 4)
            returnBook();
        else if (choice == 5)
            showBooks();
        else if (choice == 0)
            cout << "Good Bye!\n";
        else
            cout << "Wrong choice!\n";

    } while (choice != 0);

    return 0;
}

// ==========================

void addBook()
{
    cout << "Book title: ";
    getline(cin, bookTitle[countBooks]);

    cout << "Author name: ";
    getline(cin, bookAuthor[countBooks]);

    bookStatus[countBooks] = "Available";
    countBooks++;

    cout << "Book added!\n";
}

void searchBook()
{
    string name;
    bool found = false;

    cout << "Enter title: ";
    getline(cin, name);

    for (int i = 0; i < countBooks; i++)
    {
        if (bookTitle[i] == name)
        {
            cout << "Found!\n";
            cout << "Title: " << bookTitle[i] << endl;
            cout << "Author: " << bookAuthor[i] << endl;
            cout << "Status: " << bookStatus[i] << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Book not found!\n";
}

void borrowBook()
{
    string name;
    bool found = false;

    cout << "Enter title: ";
    getline(cin, name);

    for (int i = 0; i < countBooks; i++)
    {
        if (bookTitle[i] == name)
        {
            found = true;
            if (bookStatus[i] == "Available")
            {
                bookStatus[i] = "Borrowed";
                cout << "Book borrowed.\n";
            }
            else
                cout << "Book already borrowed.\n";
        }
    }

    if (!found)
        cout << "Book not found!\n";
}

void returnBook()
{
    string name;
    bool found = false;

    cout << "Enter title: ";
    getline(cin, name);

    for (int i = 0; i < countBooks; i++)
    {
        if (bookTitle[i] == name)
        {
            found = true;
            if (bookStatus[i] == "Borrowed")
            {
                bookStatus[i] = "Available";
                cout << "Book returned.\n";
            }
            else
                cout << "Book already available.\n";
        }
    }

    if (!found)
        cout << "Book not found!\n";
}

void showBooks()
{
    for (int i = 0; i < countBooks; i++)
    {
        cout << i + 1 << ") "
             << bookTitle[i] << " - "
             << bookAuthor[i] << " - "
             << bookStatus[i] << endl;
    }
}