#include <iostream>
using namespace std;

int main() 
{
    int arr[]={2,6,5,6,4,5,9};
   int target=0;
   bool found=false;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
            if(arr[i]==target)
            {
                cout<<"element found at index:"<<i;
                found=true;
                break;
            }
    }
    if(!found)
    {
        cout<<"not found";
    }

    return 0;
}