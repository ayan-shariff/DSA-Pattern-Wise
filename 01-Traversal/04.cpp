#include <iostream>
using namespace std;

int main() 
{
    int arr[]={2,9,5,3,4,5,6};
    int max=0;
    int secmax=0;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0])-1;i++)
    {
     if(arr[i]>arr[i+1])
     {
        cout<<"not sorted";
        return 0;
     }
    }
    cout<<"sorted";
   
//     Time Complexity: O(n)

// Space Complexity: O(1)

    return 0;
}