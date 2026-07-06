#include <iostream>
#include <string>
using namespace std;
class Book
{
public:
    string title;
    string author;
    int publishedYear;
};

int main()
{
    
    Book b[4];

    b[0].title = "The Age of Calamities";
    b[0].author = "	Senaa Ahmad";
    b[0].publishedYear = 2026;

    b[1].title = "Just Like Home";
    b[1].author = "	Sarah Gailey";
    b[1].publishedYear = 2022;

    b[2].title = "Three Eight One";
    b[2].author = "Aliya Whiteley";
    b[2].publishedYear = 2024;

    b[3].title = "Jade Legacy";
    b[3].author = "Fonda Lee";
    b[3].publishedYear = 2021;

    
    cout << "\nDetails Of four Books:\n\n";

    for (int i = 0; i < 4; i++)
    {
        cout << i + 1 <<"."<<" "<< "Book"<<" :\n"<< endl;
        cout << "Title Of The Book : " << b[i].title << endl;
        cout << "Author Of The Book : " << b[i].author << endl;
        cout << "Book Published Year : " << b[i].publishedYear << endl;
        cout << endl;
      
    }

    return 0;
}