#include <iostream>
#include <string>
using namespace std;
class Student
{
    string name, studentClass, division, dob, blood, address, phone, license;
    int roll;
    static int count;
public:
    Student()
    {
        roll = 0;
        count++;
    }
    Student(const Student &s)
    {
        name = s.name;
        roll = s.roll;
        studentClass = s.studentClass;
        division = s.division;
        dob = s.dob;
        blood = s.blood;
        address = s.address;
        phone = s.phone;
        license = s.license;
        count++;
    }
    ~Student()
    {
        count--;
    }
    static int getCount()
    {
        return count;
    }
    inline int getRoll()
    {
        return roll;
    }
    void getdata()
    {
        cout << "Name: ";
        getline(cin >> ws, this->name);
        cout << "Roll: ";
        cin >> roll;
        cout << "Class: ";
        getline(cin >> ws, studentClass);
        cout << "Division: ";
        getline(cin >> ws, division);
        cout << "Date of birth: ";
        getline(cin >> ws, dob);
        cout << "Blood group: ";
        getline(cin >> ws, blood);
        cout << "Address: ";
        getline(cin >> ws, address);
        cout << "Phone: ";
        getline(cin >> ws, phone);
        cout << "Driving license (NA if none): ";
        getline(cin >> ws, license);
    }
    friend class Display;
};
int Student::count = 0;
class Display
{
public:
    void show(Student &s)
    {
        cout << "\nName: " << s.name << "\nRoll: " << s.getRoll()
        << "\nClass: " << s.studentClass << "\nDivision: " << s.division
        << "\nDOB: " << s.dob << "\nBlood: " << s.blood
        << "\nAddress: " << s.address << "\nPhone: " << s.phone
        << "\nLicense: " << s.license << endl;
    }
};
int main()
{
    int n;
    cout << "Number of students: ";
    if (!(cin >> n) || n < 1 || n > 100) return 1;
    Student *students = new Student[n];
    Display d;
    for (int i = 0; i < n; i++)
        students[i].getdata();
    if (!cin)
    {
        delete[] students;
        return 1;
    }
    for (int i = 0; i < n; i++) d.show(students[i]);
    // Demonstrate copy constructor separately.
    {
        Student copy(students[0]);
        cout << "Copied roll: " << copy.getRoll() << endl;
    }
    cout << "Live student objects: " << Student::getCount() << endl;
    delete[] students;
    cout << "After deletion: " << Student::getCount() << endl;
    return 0;
}
