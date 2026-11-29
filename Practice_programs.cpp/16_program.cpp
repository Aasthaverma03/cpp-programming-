//Single Inheritance – Employee Details and Manager Salary with Allowances.
#include <iostream>
using namespace std;

class Employee
{
protected:
    int id;
    string name;
    float basicSalary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    void display()
    {
        cout << "\nEmployee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Basic Salary: " << basicSalary << endl;
    }
};

class Manager : public Employee
{
    float hra, da, totalSalary;

public:
    void calculateSalary()
    {
        hra = basicSalary * 0.20;
        da = basicSalary * 0.10;

        totalSalary = basicSalary + hra + da;
    }

    void showSalary()
    {
        display();

        cout << "HRA: " << hra << endl;
        cout << "DA: " << da << endl;
        cout << "Total Salary: " << totalSalary << endl;
    }
};

int main()
{
    Manager m;

    m.getData();
    m.calculateSalary();

    cout << "\nManager Details:\n";
    m.showSalary();

    return 0;
}