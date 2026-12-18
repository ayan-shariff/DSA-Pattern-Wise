#include <iostream>
using namespace std;
### 3. Count Elements Greater Than X

// Given an array of N integers and a number X, count how many elements are greater than X.
int main() 
{
    int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int x=3,cnt=0;
    int arr[n];
    printf("enter the array elements\n");

     for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }
    for(int i=0;i<n;i++)
    {
       if(arr[i]>x)
       {
        cnt++;
       }
    }
    cout<<cnt;
    return 0;
}