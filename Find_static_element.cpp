#include<iostream>
using namespace std;
int main ()
{
    int n;
    cout << "Enter the size of an array:";
    cin>>n;
      cout <<endl;
    cout << "Enter " <<n <<" number of array:";
    int arr[n];


    for (int i=0; i<n; i++)
    {
        cin>>arr[i];

    }
    cout<<endl;

    int key;
    cout << "Enter the search element:";
    cin>>key;
    int found=0;
    int location=-1;

    for (int i=0; i<n; i++)
    {
        if ( arr[i]==key)
        {
            found=1;
            location=i;

            break;

        }
    }
    cout <<endl;

    if (found==1 && location !=-1)
    {
        cout <<key <<" is founded at " <<location   << "  number index" ;
    }
    else
    {
        cout << "Element is not found";
    }
    cout << endl;
    return 0;
}
