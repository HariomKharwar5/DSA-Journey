#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <sstream>
using namespace std;

int main()
{
    string str;

    cout << "Enter the String: ";
    getline(cin, str);

    stringstream ss(str);
    string temp;

    while(ss >> temp)
    {
        cout << temp << endl;
    }

    return 0;
}