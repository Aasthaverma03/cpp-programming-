//Check Whether a Number Is Palindrome or Not
#include <iostream>
using namespace std;

int main()
{
    int n, original, reverse = 0;

    cout << "Enter a number: ";
    cin >> n;

    original = n;

    while(n > 0)
    {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if(original >= 0 && original == reverse)
        cout << "Palindrome number";
    else
        cout << "Not a palindrome number";

    return 0;
}