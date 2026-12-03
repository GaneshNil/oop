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
    int n;

    cout<<"Enter number of products: ";
    cin>>n;

    if(!cin || n<=0)
    {
        cout<<"Invalid number of products!"<<endl;
        return 1;
    }

    Product *products = new Product[n];

    double total = 0;
    double discount = 0;

    for(int i=0; i<n; i++)
    {
        cout<<"\nEnter Product "<<i+1<<endl;

        if(!products[i].getdata())
        {
            cout<<"Invalid product!"<<endl;
            delete[] products;
            return 1;
        }

        total += products[i].total();
    }

    if(total >= 1000)
    {
        discount = total * 0.10;
    }

    cout<<fixed<<setprecision(2);

    cout<<"\nProduct\tPrice\tQty\tAmount"<<endl;

    for(int i=0; i<n; i++)
    {
        products[i].display();
    }

    cout<<"Subtotal: "<<total<<endl;
    cout<<"Discount: "<<discount<<endl;
    cout<<"Amount payable: "<<total-discount<<endl;

    delete[] products;

    return 0;
}
