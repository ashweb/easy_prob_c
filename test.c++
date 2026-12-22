#include <iostream>
#include <vector>
using namespace std;
int size;
vector<int>vec;
int main()
//SNOWBALL APPROACH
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
   int end = 0;
   for(int i=0;i<size;i++)
   {
    if(vec[i]!=0)
    {
    swap(vec[i],vec[end++]);
    }
   }
for(int i=0;i<size;i++)
{
cout<<" "<<vec[i];
}
}