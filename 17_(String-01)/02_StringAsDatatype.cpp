#include<iostream>
#include<string>
using namespace std;
int main()
{
    // string str = "Hariom is a Student ";
    // cout<<str;
    string s;
    //cin>>s;//only if the given string has no spaces. otherwise
    cout<<"Enter the String :";
    getline(cin, s);
    cout<<s;
    return 0;
}