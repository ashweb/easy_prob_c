/*
There are N books, each ith book has A[i] number of pages.  
You have to allocate books to M number of students so that the maximum number of pages allocated to a student is minimum.   
Each book should be allocated to a student.   
Each student has to be allocated at least one book.   
Allotment should be in contiguous order.   
Calculate and return that minimum possible number.   
Return -1 if a valid assignment is not possible.   
*/
#include <iostream>
#include <vector>
using namespace std;
vector<int>vec;
int num=0,student;
bool midcheck(vector<int>vec,int maxallowedpage,int student)
{
   int student1 =1;
   int pages = 0;
   for(int i=0;i<vec.size();i++)
   {
      if(vec[i]>maxallowedpage)
      {
         return false;
      }
      pages += vec[i];
      if(pages > maxallowedpage)
      {
         student1++;
         pages=vec[i];
      }
      
   }
   return student1<=student ? true: false;
}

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
   cout<<"\nENTER NUMBER OF STUDENT ";
cin>>student;
if(student>vec.size())
{
   cout<<"STDUDENT IS MORE THAN BOOKS\n";
   return 1;
}
//-----------------------------------------------------------------------------------
int sum= 0;

for(int i=0 ;i<num;i++)
{
   sum += vec[i];   
}
int st = 0; 
int end = sum;
int mid;
int ans= 0;//SHOULD BE -1 INSTEAD 0 ?
while(st<=end)
{
   mid = st + (end - st) / 2;
   if(midcheck(vec,mid,student))
   {
      ans = mid;
      end = mid-1;
   }
   else
   {
      st = mid+1;
   }
}
cout<<endl<<ans;

}