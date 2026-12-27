// Library Book: issue and return using a bool member variable.
#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string title;
    string author;
    bool issued;

public:
    Book(string t, string a)
    {
        title = t;
        author = a;
        issued = false;
    }

    void issueBook()
    {
        if (!issued)
        {
            issued = true;
            cout << title << " has been issued." << endl;
        }
        else
            cout << title << " is already issued." << endl;
    }

    void returnBook()
    {
        issued = false;
        cout << title << " has been returned." << endl;
    }

    void display()
    {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Status: " << (issued ? "Issued" : "Available") << endl;
    }
};

int main()
{
    Book book("C++ Programming", "Bjarne Stroustrup");
    book.display();
    book.issueBook();
    book.display();
    book.returnBook();
    return 0;
}
