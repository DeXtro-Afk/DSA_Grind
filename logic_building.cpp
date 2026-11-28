#include <bits/stdc++.h>
using namespace std;

// Move Zeroes in the end
// int main()
// {
//     vector<int> nums = {1, 3, 0, 1, 0, 5};
//     int n = nums.size();
//     vector<int> temp;
//     for (int i = 0; i < n; i++)
//     {
//         if (nums[i] != 0)
//         {
//             temp.push_back(nums[i]);
//         }
//     }
//     for (int i = 0; i < temp.size(); i++)
//     {
//         nums[i] = temp[i];
//     }
//     for (int i = temp.size(); i < n; i++)
//     {
//         nums[i] = 0;
//     }
//     for(int i=0; i<n; i++)
//     {
//         cout<<nums[i]<<" ";
//     }
// }
//---->optimal
// int main()
// {
//     vector<int> nums = {1, 3, 0, 1, 0, 5};
//     int j = -1;
//     for (int i = 0; i < nums.size(); i++) {
//         if (nums[i] == 0)
//         {
//             j = i;
//             break;
//         }
//     }
//     for (int i = j + 1; i < nums.size(); i++) {
//         if (nums[i] != 0)
//         {
//             swap(nums[i], nums[j]);
//             j++;
//         }
//     }
//     for(int i=0; i<nums.size(); i++)
//     {
//         cout<<nums[i]<<" ";
//     }
// }

// Remove Duplicates from Sorted Array
//---->brute
//  int main()
//  {
//      vector<int> nums = {1,1,2,3,3,4,4,4};
//      set<int> st;
//          for(int i=0; i<nums.size(); i++)
//          {
//              st.insert(nums[i]);
//          }
//          int index=0;
//          for(auto i: st)
//          {
//              nums[index ]= i;
//              index++;
//          }
//          for(int i=0; i<st.size(); i++)
//          {
//              cout<<nums[i]<<" ";
//          }
//  }
//---->optimal
// int main()
// {
//     vector<int> nums = {1,1,2,3,3,4,4,4};
//     int j = 0;
//     for (int i = 1; i < nums.size(); i++)
//     {
//         if (nums[i] != nums[j])
//         {
//             swap(nums[j + 1], nums[i]);
//             j++;
//         }
//     }
//     for(int i=0; i<j+1; i++)
//     {
//         cout<<nums[i]<<" ";
//     }
// }

//Find the missing num
// ---brute
// int main()
// {
//     vector<int> nums = {1,5,4,3,0};
//     sort(nums.begin(), nums.end());
//         for(int i=0; i<nums.size(); i++)
//         {
//             if(nums[i]!=i)
//             {cout<<i;
//             return 0;}
//         }
//         cout<< nums.size();
// }
//--->optimal
// int main()
// {
//     vector<int> nums = {1,5,4,3,0};
//     int n= nums.size();
//         int actual=0, expected= (n*(n+1))/2;
//         for(int i : nums)
//         {
//             actual+= i;
//         }
//         cout<< expected- actual;
// }

//union of two sorted array
//---->brute
// int main()
// {
//     vector<int> nums1 = {1,1,2,4,5,6};
//     vector<int> nums2 = {1,3,5,5,6,7,8};
//     set<int> st;
//     vector<int> un;
//     for(int i: nums1)
//     {
//         st.insert(i);
//     }
//     for(int i: nums2){
//         st.insert(i);
//     }
//     for(int i: st)
//     {
//         un.push_back(i);
//     }
//     for(int i=0; i<un.size(); i++)
//     {
//         cout<<un[i];
//     }
// }
//---->optimal
// int main()
// {
//     vector<int> nums1 = {1,1,2,4,5,6};
//     vector<int> nums2 = {1,3,5,5,6,7,8};
//     int x=0, y=0;
//     vector<int> un;
//     while(x< nums1.size() && y<nums2.size())
//     {
//         if(nums1[x]<=nums2[y])
//         {
//             if(un.size()==0 || un.back()!= nums1[x]){
//                 un.push_back(nums1[x]);
//             }
//             x++;
//         }
//         else{
//             if(un.size()==0 || un.back()!= nums2[y]){
//                 un.push_back(nums2[y]);
//             }
//             y++;
//         }
//     }
//     while(x<nums1.size())
//     {
//          if(un.size()==0 || un.back()!= nums1[x]){
//                 un.push_back(nums1[x]);
//             }
//             x++;
//     }
//     while(y<nums2.size())
//     {
//          if(un.size()==0 || un.back()!= nums2[y]){
//                 un.push_back(nums2[y]);
//             }
//             y++;
//     }
//     for(int i: un)
//     {
//         cout<<i<<" ";
//     }
// }

//intersection of two sorted array
//--->brute
// int main()
// {
//     vector<int> n1= {1,1,2,2,3,4,5,6};
//     vector<int> n2= {1,2,2,4,4,5,6 };
//     vector<int> vis(n2.size(),0);
//     vector<int> ans;
//     for(int i=0; i<n1.size(); i++)
//     {
//         for(int j=0; j<n2.size(); j++)
//         {
//             if(n1[i]==n2[j] && vis[j]==0)
//             {
//                 ans.push_back(n1[i]);
//                 vis[i]=1;
//                 break;
//             }
//             if(n2[j]> n1[i]) break;
//         }
//     }
//     for(int i: ans)
//         cout<<i<<" ";
// }
//--->optimal
// int main()
// {
//     vector<int> n1= {1,1,2,2,3,4,5,6};
//     vector<int> n2= {1,2,2,4,4,5,6 };
//     vector<int> ans;
//     int i=0, j=0;
//     while(i<n1.size() && j<n2.size())
//     {
//         if(n1[i]==n2[j])
//         {
//             ans.push_back(n1[i]);
//             i++;
//             j++;
//         }
//         else if(n1[i]<n2[j])
//         {
//             i++;
//         }
//         else if(n1[i]>n2[j])
//         {
//             j++;
//         }
//     } 
//     for(int i: ans)
//         cout<<i<<" ";
// }