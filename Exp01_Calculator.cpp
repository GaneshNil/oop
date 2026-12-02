#include <iostream>
using namespace std;

class Calculator
{
public:
    float a, b;
    char op;

    void getdata()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Enter operator: ";
        cin >> op;
    }

    void calculate()
    {
        switch (op)
        {
            case '+': cout << a + b; break;
            case '-': cout << a - b; break;
            case '*': cout << a * b; break;
            case '/':
                if (b == 0)
                    cout << "Cannot divide by zero";
                else
                    cout << a / b;
                break;
            default: cout << "Invalid operator";
        }
        cout << endl;
    }
};

int main()
{
    Calculator c;
    c.getdata();
    if (cin)
        c.calculate();
    return 0;
}
