#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter the Size of Array: ";
    cin >> n;

    int arr[n];

    cout << "Enter the Elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int x;
    cout << "Enter the Element to Search: ";
    cin >> x;

    bool found = false; // false -> not present.

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == x)
        {
            found = true;
        }
    }

    if(found==true)
    {
        cout << "Element found";
    }
    else
    {
        cout<<"Element not found";
    }

    return 0;
}