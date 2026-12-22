/*
THE PROBLEM -:
Peak Index in a Mountain Array-:

You are given an integer mountain array arr of length n where the values 
increase to a peak element and then decrease.
Return the index of the peak element.
Your task is to solve it in O(log(n)) time complexity.

Example 1:

Input: arr = [0,1,0]
Output: 1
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
int st =0;
int end = vec.size()-1;
while(st<=end)
{
   
}
}