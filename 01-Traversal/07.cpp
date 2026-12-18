#include <iostream>
using namespace std;
### 2. Print Elements at Odd Indices in Reverse

Given an array of N integers, print the elements present at odd indices in reverse order.
int main() 
{
    int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int arr[n];
    printf("enter the array elements\n");

     for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }
    for(int i=n-1;i>=0;i--)
    {
        if(i%2!=0)
        {
            cout<<arr[i];
        }
    }
    
    return 0;
}