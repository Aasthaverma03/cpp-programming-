//Count the Number of Lines and Characters in a File – Alternative Program
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
  
  ifstream fin("data.txt");

    char ch;
    int lines = 0, characters = 0;

    if(!fin)
    {
        cout << "File not found";
        return 0;
    }

    while(fin.get(ch))
    {
        characters++;

        if(ch == '\n')
            lines++;
    }

    if(characters > 0 && ch != '\n')
        lines++;

    cout << "Total Characters = " << characters << endl;
    cout << "Total Lines = " << lines << endl;

    fin.close();

    return 0;
}