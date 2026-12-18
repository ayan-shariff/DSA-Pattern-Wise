#include <iostream>
using namespace std;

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
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
            cout<<arr[i];
        }
    }
    
    return 0;
}