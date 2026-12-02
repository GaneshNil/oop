#include <iostream>
#include <string>
using namespace std;

class Hotel
{
public:
    static int cost_per_floor;

    void bill(int floor, int room)
    {
        cout << "Floor: " << floor << endl;
        cout << "Room: " << room << endl;
        cout << "Total bill: Rs. " << cost_per_floor * floor << endl;
    }
};

int Hotel::cost_per_floor = 1000;

class Floor : public Hotel
{
public:
    int total_floors;

    int select_floor()
    {
        int floor = 0;
        cout << "Select floor (1-" << total_floors << "): ";
        cin >> floor;
        return floor;
    }
};

class Room : public Floor
{
public:
    int total_rooms;
    string availability[7][20];

    Room()
    {
        total_floors = 7;
        total_rooms = 20;
        for (int i = 0; i < total_floors; i++)
        {
            for (int j = 0; j < total_rooms; j++)
            {
                if (j % 3 == 0)
                    availability[i][j] = "Available";
                else
                    availability[i][j] = "Booked";
            }
        }
    }

    void search(int floor)
    {
        for (int j = 0; j < total_rooms; j++)
            cout << j + 1 << ". " << availability[floor - 1][j] << endl;
    }

    void update(int floor, int room)
    {
        if (room < 1 || room > total_rooms)
            cout << "Invalid room" << endl;
        else if (availability[floor - 1][room - 1] == "Booked")
            cout << "Already booked" << endl;
        else
        {
            availability[floor - 1][room - 1] = "Booked";
            cout << "Booking successful" << endl;
            bill(floor, room);
        }
    }
};

int main()
{
    Room r;
    int choice, floor, room;
    while (true)
    {
        cout << "\n1. Select floor and book room\n0. Exit\nEnter choice: ";
        if (!(cin >> choice) || choice == 0)
            break;
        if (choice != 1)
        {
            cout << "Invalid choice" << endl;
            continue;
        }
        floor = r.select_floor();
        if (!cin) break;
        if (floor < 1 || floor > r.total_floors)
        {
            cout << "Invalid floor" << endl;
            continue;
        }
        r.search(floor);
        cout << "Enter room number: ";
        if (!(cin >> room)) break;
        r.update(floor, room);
    }
    return 0;
}
