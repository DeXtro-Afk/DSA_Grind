#include <bits/stdc++.h>
using namespace std;

// Majority element (must be more than n/2 times where n is the size of the array)
//--->brute
//  int main()
//  {
//      int count;
//      vector<int> nums = {1,1,2,2,1,1};
//      for(int i =0; i<nums.size(); i++)
//      {
//          count=0;
//          for(int j=1; j<nums.size(); j++)
//          {
//              if(nums[i]==nums[j])
//              {
//                  count++;
//              }
//          }
//          if(count>= nums.size()/2)
//          {
//              cout<<nums[i];
//              break;
//          }
//      }
//  }
//---->better
//  int main()
//  {
//      vector<int> nums = {1,1,2,2,1,1};
//      map<int , int> mpp;
//      for(int i=0; i<nums.size(); i++){
//          mpp[nums[i]]++;
//      }
//      for(auto it: mpp)
//      {
//          if(it.second>(nums.size()/2))
//          {
//              cout<<it.first;
//          }
//      }
//  }
//--->optimal (Moore's Voting Agorithm)
//  int main()
//  {
//      vector<int> nums = {1,1,2,2,1,1};
//      int count=0, el;
//          for(int i=0; i<nums.size(); i++)
//          {
//              if(count==0)
//              {
//                  el= nums[i];
//                  count=1;
//              }
//              else if(el == nums[i])
//              {
//                  count++;
//              }
//              else{
//                  count--;
//              }
//          }
//          int cnt=0;
//          for(int i=0; i<nums.size(); i++)
//          {
//              if(el == nums[i]) cnt++;
//          }
//          if(cnt>(nums.size()/2)) cout<< el;
//          else cout<< -1;
//  }

// leader of an array  (the element should be greater than the element on the right side)
//--->brute O(N^2)
//  int main()
//  {
//      vector<int> nums = {2,8,6,4,1,5,3};
//      vector<int> ans;
//      for(int i=0; i<nums.size(); i++)
//      {
//          bool leader= true;
//          for(int j= i+1; j<nums.size(); j++)
//          {
//              if(nums[j]>nums[i])
//              {
//                  leader= false;
//                  break;
//              }
//          }
//          if(leader==true) ans.push_back(nums[i]);
//      }
//      for(int i=0; i<ans.size(); i++)
//      {
//          cout<<ans[i]<<" ";
//      }
//  }
//---->optimal O(N)
//  int main()
//  {
//      vector<int> nums = {2,8,6,4,1,5,3};
//      vector<int> ans;
//      int max = INT_MIN;
//      for(int i=nums.size()-1; i>=0; i--)
//      {
//          if(nums[i]>max)
//          {
//              max= nums[i];
//              ans.push_back(nums[i]);
//          }
//      }
//      for(int i=0; i<ans.size(); i++)
//      {
//          cout<<ans[i]<<" ";
//      }
//  }

// Arrange the element according to their signs. Positive on the even and negative on the odd
//----->brute
//  int main()
//  {
//      vector<int> nums = {3,1,-2,-5,2,-4};
//      vector<int> positive;
//          vector<int> negative;
//          for(int i=0; i<nums.size(); i++)
//          {
//              if(nums[i]>0) positive.push_back(nums[i]);
//              else negative.push_back(nums[i]);
//          }
//          for(int i=0; i<nums.size()/2; i++)
//          {
//              nums[2*i]= positive[i];
//              nums[2*i+1]= negative[i];
//          }
//          for(int i=0; i<nums.size(); i++)
//          {
//              cout<<nums[i]<<" ";
//          }
//  }
//---->better
//  int main()
//  {
//      vector<int> nums = {3,1,-2,-5,2,-4};
//      vector<int> ans(nums.size());
//      int pos=0, neg=1;
//      for(int i=0; i<nums.size(); i++)
//      {
//          if(nums[i]>0)
//          {
//              ans[pos]=nums[i];
//              pos+=2;
//          }
//          else
//          {
//              ans[neg]= nums[i];
//              neg+=2;
//          }
//      }
//      for(int i=0; i<ans.size(); i++)
//          {
//              cout<<ans[i]<<" ";
//          }
//  }

// Arrange the element according to their signs. Positive on the even and negative on the odd and the number which are left put that in the end. (Second Varity)
// int main()
// {
//     vector<int> nums = {3, 1, -2, -5, 2, -4, 5, 4};
//     vector<int> pos, neg;
//     int n = nums.size();
//     for (int i = 0; i < n; i++)
//     {
//         if (nums[i] > 0)
//         {
//             pos.push_back(nums[i]);
//         }
//         else
//         {
//             neg.push_back(nums[i]);
//         }
//     }
//     if (pos.size() > neg.size())
//     {
//         for (int i = 0; i < neg.size(); i++)
//         {
//             nums[2 * i] = pos[i];
//             nums[2 * i + 1] = neg[i];
//         }
//         int index = neg.size() * 2;
//         for (int i = neg.size(); i < pos.size(); i++)
//         {
//             nums[index] = pos[i];
//             index++;
//         }
//     }
//     else
//     {
//         for (int i = 0; i < pos.size(); i++)
//         {
//             nums[2 * i] = pos[i];
//             nums[2 * i + 1] = neg[i];
//         }
//         int index = pos.size() * 2;
//         for (int i = pos.size(); i < neg.size(); i++)
//         {
//             nums[index] = neg[i];
//             index++;
//         }
//     }
// }

// Print the matrix in spiral manner
//--->optimal (there is no bruter or better its a implementation based question)
// int main()
// {
//     vector<vector<int>> mat = {
//         {12, 5, 8, 21},
//         {7, 15, 3, 10},
//         {9, 4, 18, 6},
//         {11, 20, 2, 14}};
//     int n = mat.size();
//     int m = mat[0].size();
//     int left = 0, right = m - 1;
//     int top = 0, bottom = n - 1;
//     vector<int> ans;
//     while (top <= bottom && left <= right)
//     {
//         for (int i = left; i <= right; i++)
//         {
//             ans.push_back(mat[top][i]);
//         }
//         top++;
//         for (int i = top; i <= bottom; i++)
//         {
//             ans.push_back(mat[i][right]);
//         }
//         right--;
//         if (top <= bottom)
//         {
//             for (int i = right; i >= left; i--)
//             {
//                 ans.push_back(mat[bottom][i]);
//             }
//             bottom--;
//         }
//         if (left <= right)
//         {
//             for (int i = bottom; i >= top; i--)
//             {
//                 ans.push_back(mat[i][left]);
//             }
//             left++;
//         }
//     }
//     for (int i = 0; i < ans.size(); i++)
//     {
//         cout << ans[i] << " ";
//     }
// }

