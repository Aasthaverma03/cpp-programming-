//. Store Student Records in a Text File and Read/Display Them
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("student.txt");

    int roll;
    string name;
    float marks;

    cout << "Enter roll number: ";
    cin >> roll;

    cout << "Enter name: ";
    cin >> name;

    cout << "Enter marks: ";
    cin >> marks;

    fout << roll << " " << name << " " << marks;
    fout.close();

    ifstream fin("student.txt");

    cout << "\n--------Student Records------\n";

    fin >> roll >> name >> marks;

    cout << "Roll Number: " << roll << endl;
    cout << "Name: " << name << endl;
    cout << "Marks: " << marks << endl;

    fin.close();

    return 0;
}