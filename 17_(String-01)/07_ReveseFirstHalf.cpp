#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    cout<<"Enter the String : ";
    getline(cin,str);
    cout<<str<<endl;
    // reverse first-half
    int len = str.length();
    reverse(str.begin(),str.begin()+len/2);
    cout<<str<<endl;
}