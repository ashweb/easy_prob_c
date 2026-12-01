/*
THE PROBLEM -:
SORT THE COLORS-:

You are given an array nums with n objects colored red, white, or blue, sort them in-place so that objects of the same color are adjacent, with the colors in the order red, white, and blue.

We will use the integers 0, 1, and 2 to represent the color red, white, and blue, respectively.

You must solve this problem without using the library's sort function.

Example 1:

Input: nums = [2,0,2,1,1,0]

Output: [0,0,1,1,2,2]
*/
#include <iostream>
#include <vector>
using namespace std;
vector<int>vec;
int num=0;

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
//-----------------------------------------------------------------------------------

   int low=0,mid=0;
   int high = vec.size()-1;
   while(mid<=high)
   {
      if(vec[mid]==0)
      {
         swap(vec[mid],vec[low]);
         mid++;
         low++;
      }
      else if(vec[mid]==1)
      {
         mid++;
      }
      else
      {
         swap(vec[mid],vec[high]);
         high--;
      }
   }
   for(int i=0;i<num;i++)
  {
   cout<<"[ "<<vec[i]<<"] ";
   }
}