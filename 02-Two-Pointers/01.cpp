#include <iostream>
using namespace std;

int main() 
{
    int arr[]={1,2,3,4,5};
    int t=9;
    // for(int i=0;i<5;i++)
    // {
    //     for(int j=i+1;j<=4;j++)
    //     {
    //         if(arr[i]+arr[j]==t)
    //         {
    //             cout<<i<<endl<<j;
    //         }
    //     }
    // }
    // time complexity is O(n^2)


    // optimal approach time complexity is O(n)

    int i=0,j=sizeof(arr)/sizeof(arr[0])-1;
    while(i<j)
    {
        if(arr[i]+arr[j]==t)
        {
            cout<<i<<endl<<j;
            break;
        }
        if(arr[i]+arr[j]>t)
        {
            j--;
        }
        if(arr[i]+arr[j]<t)
        {
            i++;
        }

    }

    return 0;
}