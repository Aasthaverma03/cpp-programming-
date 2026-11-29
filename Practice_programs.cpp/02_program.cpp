//Swapping Two Numbers Using Pointers
#include <iostream>
using namespace std;

int main()
{
    int a, b, temp;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    int *p = &a;
    int *q = &b;

    temp = *p;
    *p = *q;
    *q = temp;

    cout << "After swapping:\n";
    cout << "A = " << a << endl;
    cout << "B = " << b << endl;

    return 0;
}