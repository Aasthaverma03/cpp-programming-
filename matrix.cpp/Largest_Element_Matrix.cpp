#include <iostream>
using namespace std;

int main()
{
    int a[2][2], largest;

    cout << "Enter matrix elements:\n";

    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
            cin >> a[i][j];
    }

    largest = a[0][0];

    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            if(a[i][j] > largest)
                largest = a[i][j];
        }
    }

    cout << "Largest element = " << largest;

    return 0;
}