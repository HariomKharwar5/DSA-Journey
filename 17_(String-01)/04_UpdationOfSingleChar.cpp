#include<iostream>
#include<string>
using namespace std;
int main()
{

    //( that means in cpp strings are mutable.....)

    // string str = "hariom";
    // cout<<str<<endl;
    // str[2]='d';
    // cout<<str;//hadiom
    

    string str;
    cout<<"Enter the String :";
    getline(cin,str);
    for(int i=0;str[i]!='\0';i++)
    {
        if(i%2==0)
        {
            str[i]='a';
        }
    }
    cout<<str;
    


}