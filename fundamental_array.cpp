#include <bits/stdc++.h>
using namespace std;

// Learner Search
//  int main()
//  {
//      vector<int> arr1 = {1,1, 4, 5, 6};
//      //leaner search
//      for(int i=0; i<arr1.size(); i++)
//      {
//          if(arr1[i] == 4)
//          {
//              cout<<arr1[i]<<endl;
//          }
//      }
// }

// Find Largest Element in an array
//---->Brute (O(logN))
//  int main()
//  {
//      vector<int> arr1 = {1,1, 4, 5, 6};
//      sort(arr1.begin(), arr1.end());
//      cout<<arr1.back();
//  }
//---->Optimal (O(N))
//  int main()
//  {
//      vector<int> arr1 = {1,1, 4, 5, 6};
//      int n= arr1.size();
//      int largest= arr1[0];
//      for(int i=0; i<n; i++)
//      {
//          if(arr1[i]>largest)
//          largest=arr1[i];
//      }
//      cout<<largest;
//  }

// Second largest Element in an array
//---->brute force
//  int main()
//  {
//      vector<int> arr= {1,1, 4, 5, 6};
//      sort(arr.begin(), arr.end());
//      int n= arr.size();
//      int second_largest;
//      for(int i=n-2 ; i>=0; i--)
//      {
//          if(arr[i]< arr[i+1])
//          {
//              second_largest=arr[i];
//              break;
//          }
//      }
//      cout<<second_largest;
// }
//---->Better
// int main()
// {
//     vector<int> arr= {1,1, 4, 5, 6};
//     int largest =arr[0];
//     int second_largest =-1;
//     for(int i=1; i<arr.size(); i++)
//     {
//         if(arr[i]>largest)
//         {
//             largest =arr[i];
//         }
//     }
//     for(int i=0; i<arr.size(); i++)
//     {
//         if(arr[i]>second_largest && arr[i] != largest)
//         {
//             second_largest =arr[i];
//         }
//     }
//     cout<<second_largest;
// }
//---->Optimal
// int main()
// {
//     vector<int> arr= {1,1, 4, 5, 6};
//     int largest= arr[0];
//     int second_largest = -1;
//     for(int i=1; i<arr.size(); i++)
//     {
//         if(largest<arr[i])
//         {
//             second_largest = largest;
//             largest = arr[i];
//         }
//         else if(arr[i]< largest && arr[i]> second_largest)
//         {
//             second_largest = arr[i];
//         }
//     }
//     cout<<second_largest;
// }

// max consecutive ones
//---->optimanl
//  int main()
//  {
//      vector<int> nums = {1,1,0,1,1,1};
//      int count =0, maxi=0;
//      for(int i=0; i<nums.size(); i++)
//      {
//          if(nums[i]==1)
//          {
//              count++;
//              maxi = max(maxi, count);
//          }
//          else{
//              count=0;
//          }
//      }
//      cout<<maxi;
//  }

// Left Rotate the array by one place
//  int main()
//  {
//      vector<int> nums = {3,4, 1, 6, 5, 9};
//      int temp=nums[0];
//      for(int i=1; i<nums.size(); i++)
//      {
//          nums[i-1]= nums[i];
//      }
//      nums[nums.size()-1]= temp;
//      for(int i=0; i<nums.size(); i++)
//      {
//          cout<<nums[i]<<" ";
//      }
//  }

// LEft rotate the array by D places
//---->Brute force
// int main()
// {
//     vector<int> nums = {3, 4, 1, 6, 5, 9};
//     int d = 3;
//     int n = nums.size();
//     d = d % n;
//     int temp[d];
//     for (int i = 0; i < d; i++)
//     {
//         temp[i] = nums[i];
//     }
//     for (int i = d; i < n; i++)
//     {
//         nums[i - d] = nums[i];
//     }
//     for (int i = n - d; i < n; i++)
//     {
//         nums[i] = temp[i - (n - d)];
//     }
//     for(int i=0; i<n; i++)
//     {
//         cout<<nums[i]<<" ";
//     }
// }
//---->optimal
// int main()
// {
//     vector<int> nums = {1,2,3,4,5,6,7};
//     int d = 3;
//     int n = nums.size();
//     d = d % n;
//     reverse(nums.begin(), nums.begin()+d);
//     reverse(nums.begin()+d, nums.end());
//     reverse(nums.begin(), nums.end());
//     for(int i=0; i<n; i++)
//     {
//         cout<<nums[i]<<" ";
//     }
// }