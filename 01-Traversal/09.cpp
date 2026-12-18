#include <iostream>
using namespace std;
//average of array elements

int main() 
{
    int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int sum=0;
    int arr[n];
    printf("enter the array elements\n");

     for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }

    for(int i=0;i<n;i++)
    {
      sum+=arr[i];
    }
    cout<<sum/n;
    return 0;
}