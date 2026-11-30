/*THE PROBLEM -:
Search in Rotated Sorted Array-:

There is an integer array nums sorted in ascending order (with distinct values).

Prior to being passed to your function, nums is possibly left rotated at an unknown index k (1 <= k < nums.length) 
such that the resulting array is [nums[k], nums[k+1], ..., nums[n-1], nums[0], nums[1], ..., nums[k-1]] (0-indexed). 

For example, [0,1,2,4,5,6,7] might be left rotated by 3 indices and become [4,5,6,7,0,1,2].

Given the array nums after the possible rotation and an integer target, 
return the index of target if it is in nums, or -1 if it is not in nums.

You must write an algorithm with O(log n) runtime complexity.
Example 1:

Input: nums = [4,5,6,7,0,1,2], target = 0
Output: 4
*/
#include <iostream>
#include <vector>
using namespace std;
vector<int>vec;
int num=0,target;

int main()
{
   here1:
   cout<<"ENTER YOUR ARRAY SIZE ";
   cin>>num;
   if(num<2)
   {
    cout<<"ENTER MORE THAN 1 NUMBER TO CONTINUE\n";
    goto here1;
   }
   
   cout<<"ENTER YOUR ARRAY HERE\n";
   for(int i=0;i<num;i++)
   {
      int x;
      cin>>x;
      vec.push_back(x);
   }
   cout<<"\nENTER YOUR TARGET ";
   cin>>target;
//-----------------------------------------------------------------------------------
int st = 0;
int end = vec.size()-1;
while(st<=end)
{
  int mid = st + (end-st)/2;
   if(target == vec[mid])
   {
      cout<<"TARGET : "<<mid;
      return 0;
   }
   if(vec[mid] >= vec[st])   //FIRSTLY CHECKING LEFT SIDE IS SORTED
   {
      if(target<=vec[mid]&& target>=vec[st])   //SECONDLY CHECKING IF TARGET IS LEFT SIDE
      {
         end = mid-1;
      }
      else      // THRIDLY CHECKING IF TARGET IS RIGHT SIDE
      {
         st = mid+1;
      }
   }
   else if(vec[mid] <= vec[end])  // OR FIRSTLY CHECKING RIGHT SIDE IS SORTED
   {
      if(target>=vec[mid]&& target<=vec[end]) // OR SECONDLY CHECKING IF TARGET IS LEFT SIDE
      {
         st = mid+1;
      }
      else           // OR THRIDLY CHECKING IF TARGET IS RIGHT SIDE
      {
         end = mid-1;
      }
   }
   
}
}