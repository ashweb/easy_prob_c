//manipulating an array
/*
TAKE AN ARRAY INPUT FROM USER AND SEPERATE ALL EVEN AS WELL ODD NUMBERS 
INTO LEFT AND RIGHT RESPECTIVELY IN THE SAME ARRAY/VECTOR
*/

#include <iostream>
#include <vector>
using namespace std;
int size;
vector<int>vec;
int main()
{
 cout<<"ENTER YOUR ARRAY SIZE ";
   cin>>size;
   cout<<"ENTER YOUR ARRAY HERE\n";
   for(int i=0;i<size;i++)
   {
      int x;
      cin>>x;
      vec.push_back(x);
   }
   int st=0,end=size-1;
   while(st<=end)
   {
    if(vec[st]%2==0)
    {
        st++;
    }
    else if(vec[st]%2!=0)
    {
        end--;
    }
    else
    {
        swap(vec[st++],vec[end--]);
    }
   }
  for(int i=0 ;i <size;i++)
   {
      cout<<vec[i]<<" ";
   }
}