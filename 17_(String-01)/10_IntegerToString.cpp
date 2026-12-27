#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    int x = 123456789;
    //typecaste is not working here
    string s = to_string(x);//convert integer to string;
    cout<<s<<endl;

    cout<<"Number of digits :"<<s.length();

    return 0;
}