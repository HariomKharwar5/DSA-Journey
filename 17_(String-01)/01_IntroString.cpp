#include <iostream>
using namespace std;

int main()
{
    // Character array without '\0'
    char str[5] = {'a', 'b', 'c', 'd', 'e'};
    for(int i = 0; i < 5; i++)
    {
        cout << str[i] << " ";
    }
    cout << endl;
    // "hariom" needs 7 spaces:
    // h a r i o m \0
    char st[7] = "hariom";

    // st[6] contains '\0'
    // ASCII value of '\0' is 0
    cout << (int)(st[6]);

    cout << endl;
    // Character array with '\0'
    char strn[] = "hariomkharwar";

    for(int i = 0; strn[i] != '\0'; i++)
    {
        cout << strn[i] << " ";
    }

    cout << endl;
    // Another way to create a character string
    char name[] = "hariom";

    cout << name << endl;

    return 0;
}