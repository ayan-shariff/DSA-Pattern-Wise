// #include <iostream>
// using namespace std;
// #include <vector>

// int main() 
// {
//     vector<int> v={1,2,3,4,5} ;
//     vector<int> v2={6,7,8,9,10};
//     vector<int>v3(v.size()*2);
//     int i=0;
//     int j=0;
//     int k=0;
//     while(i<v.size()&&j<v2.size())
//     {
//         if(v[i]<v2[j])
//         {
//             v3[k]=v[i];
//             k++;
//             i++;
//         }
//         else if(v2[j]<v[i])
//         {
//             v3[k]=v[j];
//             k++;
//             j++;
//         }
        
//     }
//     while(i<v.size())
//     {
//         v3[k]=v[i];
//         i++;
//         k++;
//     }
//     while(j<v2.size())
//     {
//         v3[k]=v2[j];
//         j++;
//         k++;
//     }
//     for(int i=0;i<v3.size();i++)
//     {
//         cout<<v3[i]<<" ";
//     }
//     return 0;
// }


/// optimal approach

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=m-1;
        int j=n-1;
        int k=m+n-1;
        while(i>=0 &&j>=0)
        {
            if(nums1[i]>nums2[j])
            {
                nums1[k]=nums1[i];
                i--;
                k--;
            }
            else{
                nums1[k]=nums2[j];
                k--;
                j--;
            }
        }
        while(j>=0)
        {
            nums1[k]=nums2[j];
            j--;
            k--;
        }

    }
};