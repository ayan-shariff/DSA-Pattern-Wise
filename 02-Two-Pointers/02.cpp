#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// leet code 977
int main() 
{
    vector <int>v={-4,-1,0,3,10};
    int s=v.size();
//     for(int i=0;i<v.size();i++)
//     {
//         v[i]=v[i]*v[i];
//     }
//     sort(v.begin(),v.end());
// for(int i=0;i<v.size();i++)
//     {
//         cout<<v[i]<<endl;
//     }
vector <int> v2(s);
int i=0;
int j=s-1;
int k=s-1;
while(i<j)
{
    if(abs(v[i])>abs(v[j]))
    {
        v2[k]=v[i]*v[i];
        k--;
        i++;
    }
    else if(abs(v[j])>abs(v[i]))
    {
         v2[k]=v[j]*v[j];
         k--;
         j--;
    }
}
for(int i=0;i<s;i++)
{
    cout<<v2[i]<<endl;
}

    return 0;
}