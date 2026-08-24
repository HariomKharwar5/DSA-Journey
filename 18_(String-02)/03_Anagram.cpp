#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string s;
    string t;

    cout << "Enter the 1st String: ";
    getline(cin, s);
    cout << "Enter the 2nd String: ";
    getline(cin, t);

    sort(s.begin(), s.end());
    cout<<s <<endl;
    sort(t.begin(), t.end());
    cout<<t<<endl;
    if(s==t)
    {
         cout << "both are the angram";
    }
    else cout <<"Not the angram";

   return 0;
}