/*THE PROBLEM -:
Given an integer array nums, return an array answer such that answer[i] is equal to
the product of all the elements of nums except nums[i].

The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

You must write an algorithm that runs in O(n) time and without using the division operation.
Example 1:

Input: nums = [1,2,3,4]
Output: [24,12,8,6]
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
vector<int>answer(num,1);
for(int i=1;i<num;i++)
{
   answer[i] = vec[i-1]*answer[i-1];
}
 int suffix = 1;
for(int i=num-2;i>=0;i--)
{
   suffix *= vec[i+1];
   answer[i] = suffix*answer[i];
}
for(int i=0;i<num;i++)
{
   cout<<"[ "<<answer[i]<<" ], ";
}
}