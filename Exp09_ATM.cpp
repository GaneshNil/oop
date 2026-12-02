#include <iostream>
#include <limits>
using namespace std;

class ATM
{
    float balance;
public:
    ATM()
    {
        balance = 1000;
    }
    void display()
    {
        cout << "Balance: " << balance << endl;
    }
    void deposit()
    {
        float amount;
        cout << "Enter amount: ";
        if (!(cin >> amount) || amount <= 0)
            throw "Invalid amount";
        balance += amount;
        display();
    }
    void withdraw()
    {
        float amount;
        cout << "Enter amount: ";
        if (!(cin >> amount) || amount <= 0)
            throw "Invalid amount";
        if (amount > balance)
            throw "Insufficient balance";
        balance -= amount;
        display();
    }
};

int main()
{
    ATM a;
    int ch = 0;
    do
    {
        cout << "\n1. Balance\n2. Deposit\n3. Withdraw\n4. Exit\nEnter choice: ";
        try
        {
            if (!(cin >> ch)) throw "Invalid input";
            switch (ch)
            {
                case 1: a.display(); break;
                case 2: a.deposit(); break;
                case 3: a.withdraw(); break;
                case 4: break;
                default: throw "Invalid choice";
            }
        }
        catch (const char *msg)
        {
            cout << msg << endl;
            if (cin.eof()) break;
            if (cin.fail())
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
        // C++ has no finally keyword.
        cout << "Operation finished" << endl;
    } while (ch != 4);
    return 0;
}
