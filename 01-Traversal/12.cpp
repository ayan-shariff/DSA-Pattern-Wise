#include <iostream>
using namespace std;

#include <climits>


int main() 
{
    int n;
    cout<<"enter the size of array\n";
    cin>>n;
    int arr[n];
    bool issorted=false;
    bool isequal=false;
    printf("enter the array elements\n");

     for(int i=0;i<n;i++)
    {
       cin>>arr[i];
    }

    for(int i=0;i<n-1;i++)
    {
        if(arr[i]==arr[i+1])
        {
            isequal=true;
        }
        else if(arr[i]>arr[i+1])
        {
            issorted=true;
            continue;
        }
        else{
            cout<<"not sorted";
            return 0;
        }
    }
    if(issorted)
    {
        cout<<"sorted";
    }
    if(isequal)
    {
        cout<<"equal";
    }
   

 
    
    return 0;
}