#include<iostream>
using namespace std;
int main ()
{
    int n;
    cout << "Enter the size of an array:";
    cin>>n;

    cout << "Enter " <<n <<" number of array:";
    int arr[n];


    for (int i=0; i<n; i++)
    {
        cin>>arr[i];

    }
    int key;
     cout << "Enter element to search:";
     cin>>key;
    int foundindex=-1;
    for (int i=0; i<n; i++)
    {
        if (arr[i]==key)
        {
            foundindex=i;
            break;
        }
    }
    if (foundindex!=-1)
    {
        cout << "Element found at index number :" << foundindex <<endl;

    }
     else
     {
         cout << "Element is not found";

     }
return 0;
}
