#include <iostream>
using namespace std;

int main() 
{
    int arr[]={99,21,54,6,5,100};
    int max=0;
    int secmax=0;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++)
    {
    
   if(arr[i]>max)
   {
    secmax=max;
    max=arr[i];
   }
   else if(arr[i]>secmax && arr[i]!=max)
   {
    secmax=arr[i];
   }
    }
   cout<<max<<endl<<secmax;
    

    return 0;
}