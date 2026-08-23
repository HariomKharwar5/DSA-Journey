#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    cout<<"Enter the String :";
    getline(cin,str);
    cout<<str<<endl;
    // Substring Second-half;
    int len = str.length();
    cout<<str.substr(len/2);

    return 0;
}