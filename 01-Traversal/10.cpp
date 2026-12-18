// ### Find the Difference Between Even and Odd Sums

// Given an array, calculate the sum of all even elements and the sum of all odd elements. Print the absolute difference between these two sums.

// **Example:**

#include <iostream>
using namespace std;



int main() 
{
    int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int evensum=0,oddsum=0;
    int arr[n];
    printf("enter the array elements\n");

     for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }

    for(int i=0;i<n;i++)
    {
      if(arr[i]%2==0)
      {
        evensum+=arr[i];
      }
      else{
        oddsum+=arr[i];
      }
    }
    cout<<abs(evensum-oddsum);
    return 0;
}