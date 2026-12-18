#include <iostream>
using namespace std;

#include <climits>


int main() 
{
    int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int first=INT_MAX,sec=INT_MAX;
    int arr[n];
    printf("enter the array elements\n");

     for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }

    for(int i=0;i<n;i++)
    {
    if(arr[i]<first) 
    {
        sec=first;
        first=arr[i];
    }
  else if(arr[i] > first && arr[i] < sec)
{
    sec = arr[i];
}
    }
    if(sec == INT_MAX)
    cout << "Second smallest does not exist";
else
    cout << sec;
    
    return 0;
}