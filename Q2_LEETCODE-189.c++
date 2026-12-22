/*
The Problem:
Write a C program that takes an array of integers and an integer K (entered by the user). 
Rotate the elements of the array to the right by K positions.

Example: If your array is [1, 2, 3, 4, 5] and K = 2, 
shifting it to the right by 2 positions means the last two elements (4 and 5) 
wrap around to the front, resulting in [4, 5, 1, 2, 3].

*/


//METHOD 1-:

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int size,k;
vector<int>vec;

int main()
{
    cout<<"ENTER YOUR ARRAY SIZE: ";
    cin>>size;
    cout<<"ENTER YOUR ARRAY\n";
    for(int i=0;i<size;i++)
    {
        int x;
        cin>>x;
        vec.push_back(x);
    }
    cout<<"ENTER YOUR ROTATION SIZE : ";
    cin>>k;
   //STANDARD
   /*
   for(int i=0;i<k;i++)
   {
    swap(vec[i],vec[size-k+i]);
   }
   int num=0;
   int j = size-k;
   while(j<=size-1)
   {num=0;
    int h=j;
 while(num<=size-2*k)
{ 
    swap(vec[h],vec[h-1]);
    num++;
    h--;
   }
   j++;
}
cout<<"\n";
for(int i=0;i<size;i++)
    {
        cout<<" "<<vec[i];
    }
        */
        
    //ONE-LINE ALTERNATIVE
    rotate(vec.begin(),vec.begin()+size-k,vec.end());//vec.begin() =1 not 0
    for(int i=0;i<size;i++)
    {
        cout<<" "<<vec[i];
    }
}