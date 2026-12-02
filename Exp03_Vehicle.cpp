#include <iostream>
#include <string>
using namespace std;
class Vehicle
{
private:
    string brand, number;
    int speed = 0;
public:
    void getdata()
    {
        cout << "Brand: ";
        getline(cin >> ws, brand);
        cout << "Registration number: ";
        getline(cin >> ws, number);
    }
    void accelerate(int value)
    {
        if (value > 0) speed += value;
    }
    void brake(int value)
    {
        if (value > 0)
        {
            speed -= value;
            if (speed < 0) speed = 0;
        }
    }
    void display()
    {
        cout << brand << " | " << number << " | Speed: " << speed << " km/h\n";
    }
};
int main()
{
    Vehicle car;
    car.getdata();
    int choice, value;
    while (true)
    {
        cout << "1. Accelerate 2. Brake 3. Display 4. Exit: ";
        if (!(cin >> choice) || choice == 4) break;
        if (choice == 1 || choice == 2)
        {
            cout << "Speed change: ";
            if (!(cin >> value)) break;
            if (choice == 1) car.accelerate(value);
            else car.brake(value);
        }
        else if (choice == 3) car.display();
        else cout << "Invalid choice\n";
    }
    return 0;
}
