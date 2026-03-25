#include<iostream>
using namespace std;
int main ()
{
    int n, oddsum=0 ,evensum=0;
    cout << "Enter the size of an array:";
    cin>>n;
    cout <<endl;

    cout << "Enter " <<n <<" number of array:";
    int arr[n];
    for (int i=0; i<n; i++)
    {
        cin>>arr[i];

    }
    cout <<endl;
    for ( int i=0; i<n; i++)
    {
        if ( arr[i] %2 == 0 )
        {
            evensum+=arr[i];
        }
        else
        {
            oddsum+=arr[i];
        }
    }
    cout <<endl;
    cout << "sum of even number is:" <<evensum <<endl;
    cout <<endl;
    cout << "sum of odd  number is:" <<oddsum <<endl;
    return 0;
}


