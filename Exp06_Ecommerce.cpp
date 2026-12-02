#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
class Product
{
    string name;
    double price;
    int quantity;
public:
    Product()
    {
        name = "Unknown";
        price = 0;
        quantity = 0;
    }
    Product(string n, double p)
    {
        name = n;
        price = p;
        quantity = 1;
    }
    Product(string n, double p, int q)
    {
        name = n;
        price = p;
        quantity = q;
    }
    bool getdata()
    {
        cout << "Product name: ";
        getline(cin >> ws, name);
        cout << "Price and quantity: ";
        return (cin >> price >> quantity) && price >= 0 && quantity > 0;
    }
    double total()
    {
        return price * quantity;
    }
    void display()
    {
        cout << name << "\t" << price << "\t" << quantity << "\t" << total() << endl;
    }
};
int main()
{
    Product p1("Mouse", 500), p2("Notebook", 100, 2), p3;
    if (!p3.getdata())
    {
        cout << "Invalid product\n";
        return 1;
    }
    double total = p1.total() + p2.total() + p3.total();
    // Example discount policy: 10% for orders of Rs. 1000 or more.
    double discount = 0;
    if (total >= 1000)
        discount = total * 0.10;
    cout << fixed << setprecision(2) << "\nProduct\tPrice\tQty\tAmount\n";
    p1.display();
    p2.display();
    p3.display();
    cout << "Subtotal: " << total << "\nDiscount: " << discount
    << "\nAmount payable: " << total-discount << endl;
    return 0;
}
