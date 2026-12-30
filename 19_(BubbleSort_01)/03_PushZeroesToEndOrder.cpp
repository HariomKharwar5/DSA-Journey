#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={6,0,7,3,9,0,0,5,0};
    int n = 9;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    for(int i=0;i<n-1;i++) // n-1 pass
    {
        //Traverse
        for(int j=0;j<n-1-i;j++)
        {
           if(arr[j]==0)
           { //swap
            swap(arr[j],arr[j+1]); 
           }
        }
    }
     
    cout<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }


}