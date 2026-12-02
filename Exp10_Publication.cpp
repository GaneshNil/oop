#include <iostream>
#include <string>
using namespace std;

class Publication
{
public:
    string title;
    float price;
    Publication()
    {
        title = "";
        price = 0;
    }
    void getdata()
    {
        cout << "Enter title: ";
        getline(cin >> ws, title);
        cout << "Enter price: ";
        if (!(cin >> price) || price < 0)
            throw price;
    }
    void display()
    {
        cout << "Title: " << title << endl;
        cout << "Price: " << price << endl;
    }
};
class Book : public Publication
{
public:
    int page_count;
    Book()
    {
        page_count = 0;
    }
    void getbook()
    {
        getdata();
        cout << "Enter page count: ";
        if (!(cin >> page_count) || page_count < 0)
            throw page_count;
    }
    void showbook()
    {
        display();
        cout << "Page count: " << page_count << endl;
    }
};
class Tape : public Publication
{
public:
    float time;
    Tape()
    {
        time = 0;
    }
    void gettape()
    {
        getdata();
        cout << "Enter playing time: ";
        if (!(cin >> time) || time < 0)
            throw time;
    }
    void showtape()
    {
        display();
        cout << "Playing time: " << time << " minutes" << endl;
    }
};
int main()
{
    Book b;
    Tape t;
    try
    {
        cout << "Enter Book Details\n";
        b.getbook();
        cout << "Enter Tape Details\n";
        t.gettape();
    }
    catch (...)
    {
        cout << "Exception caught! All values set to zero.\n";
        b = Book();
        t = Tape();
    }
    b.showbook();
    t.showtape();
    return 0;
}
