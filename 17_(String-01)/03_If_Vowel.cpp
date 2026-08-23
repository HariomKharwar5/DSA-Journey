#include<iostream>
#include<string>
using namespace std;
int main()
{

    string str;
    cout<<"Enter the String :";
    getline(cin,str);
    int count = 0;
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' )
        {
            count++;
        }
    }
    cout<<"Total Number of Vowels are :"<<count;
}