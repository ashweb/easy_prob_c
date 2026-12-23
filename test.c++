#include <iostream>
#include <vector>
using namespace std;
vector<int>vec={1,2,1,0,1,0,0,2,1,0};

int main()
{
    int high = vec.size()-1;
    int low = 0;
    int mid = 0;
   
    while(mid<=high)
    {
        if(vec[mid]==0)
        {
            swap(vec[mid],vec[low++]);
        }
        else if(vec[mid]==1)
        {
            mid++;
        }
        else 
        {
            swap(vec[mid],vec[high--]);
            
        }
        
    }
     for(int i=0;i<vec.size();i++)
  {
   cout<<"["<<vec[i]<<"]";
}
}