/*
THE PROBLEM -:
Single Element in a Sorted Array-:

You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

Return the single element that appears only once.

Your solution must run in O(log n) time and O(1) space.

Example 1:

Input: nums = [1,1,2,3,3,4,4,8,8]
Output: 2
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
int st = 0;
int end = vec.size()-1;
while(st<=end)
{
   int mid = st + (end-st)/2;
   if(vec[mid] != vec[mid-1] && vec[mid] != vec[mid+1])
   {
      cout<<"FOREMOST APPEARING UNIQUE NUMBER IS : "<<vec[mid];
      return 0;
   }
   if(mid %2 == 0)
   {
  if(mid>0 && vec[mid-1]!=vec[mid])
     {
         st = mid+1;
     }
     else 
     {
      end = mid-1;
     }
   }
   else if(mid %2 != 0)
   {
      if(mid>0 && vec[mid-1]==vec[mid])
      {
         st = mid+1;
      }
      else
      {
         end = mid-1;
      }
   }
}
cout<<"NO UNIQUE ELEMENT";
}