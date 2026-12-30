#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={6,4,7,3,9,2,1,5,8};
    int n = 9;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    //bubble Sort
    // for(int i=0;i<n-1;i++) // n-1 pass
    // {
    //     //Traverse
    //     for(int j=0;j<n-1-i;j++)
    //     {
    //        if(arr[j]>arr[j+1])
    //        {
    //         swap(arr[j],arr[j+1]); 
    //        }
    //     }
    // }
     
    
    //bubble Sort Optimised
    for(int i=0;i<n-1;i++) // n-1 pass
    {
        //Traverse
        bool flag = true;
        for(int j=0;j<n-1-i;j++)
        {
           if(arr[j]>arr[j+1])
           {
            swap(arr[j],arr[j+1]);
            flag = false; 
           }
        }
        if(flag == true) // swap did't happen.....
        {
            break; 
        }
    }
    cout<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }


}