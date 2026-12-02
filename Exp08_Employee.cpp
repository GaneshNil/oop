#include <iostream>
#include <string>
using namespace std;
class Personal
{
protected:
    string name, address;
    int age;
public:
    void getpersonal()
    {
        cout << "Name: ";
        getline(cin >> ws, name);
        cout << "Age: ";
        cin >> age;
        cout << "Address: ";
        getline(cin >> ws, address);
    }
};
class Professional
{
protected:
    string company, designation;
    double salary;
public:
    void getprofessional()
    {
        cout << "Company: ";
        getline(cin >> ws, company);
        cout << "Designation: ";
        getline(cin >> ws, designation);
        cout << "Salary: ";
        cin >> salary;
    }
};
class Academic
{
protected:
    string qualification, college;
public:
    void getacademic()
    {
        cout << "Qualification: ";
        getline(cin >> ws, qualification);
        cout << "College: ";
        getline(cin >> ws, college);
    }
};
// Employee inherits from all three classes.
class Employee : public Personal, public Professional, public Academic
{
public:
    void getdata()
    {
        getpersonal();
        getprofessional();
        getacademic();
    }
    void display()
    {
        cout << "\nEMPLOYEE BIO-DATA\nName: " << name << "\nAge: " << age
        << "\nAddress: " << address << "\nCompany: " << company
        << "\nDesignation: " << designation << "\nSalary: " << salary
        << "\nQualification: " << qualification << "\nCollege: " << college << endl;
    }
};
int main()
{
    Employee e;
    e.getdata();
    if (cin) e.display();
    return 0;
}
