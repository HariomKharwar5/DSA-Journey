#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    // ASCII value of the capital letters is smaller that is why they stay at the beginning...
    string s;

    cout << "Enter the String: ";
    getline(cin, s);

    sort(s.begin(), s.end());

    cout << "Sorted String: " << s;

    return 0;
}