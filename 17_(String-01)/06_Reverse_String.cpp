#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
   string str = "string";
   cout<<str<<endl;

   reverse(str.begin(),str.end());//it will reverse the whole string.
   //reverse(str.begin()+2,str.begin()+5);// it will reverse from 2nd index to index 4 
   cout<<str;

}