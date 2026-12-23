#include <iostream>
#include <vector>
using namespace std;
int vec_size = 6;
vector<int>vec = {4,6,2,1,7,3};

void printsorted(int n, vector<int>&vec)
{
    cout<<"[ ";
    for(int i =0; i<n;i++)
    {
        cout<<" "<<vec[i];
    }
    cout<<" ]";
}

void bubblesort(int n,vector<int>&vec)
{

    for(int i =0;i<n-1;i++)
    {   bool isswap = false;
        for(int j=0;j<n-i-1;j++)
        {
            if(vec[j]>=vec[j+1])
            {
                swap(vec[j],vec[j+1]);
                isswap = true;
            }
        }
        if(!isswap)
        {
            return;
        }
    }

}

void selectionsort(int n, vector<int>&vec)
{
    for(int i =0 ;i<n-1;i++)
    {
        int smallest_indx = i;
        for(int j =i+1; j<n;j++)
        {
            if(vec[j]<=vec[smallest_indx])
            {
                smallest_indx = j;
            }
        }
        swap(vec[smallest_indx],vec[i]);
    }
}

void insertionsort(int n, vector<int>&vec)
{
    for(int i = 1; i<n;i++)
    { int curr = vec[i];
     int prev = i-1;
        while(prev>=0 && vec[prev]>curr)
        {
            vec[prev+1]=vec[prev];
            prev--;
        }
            vec[prev+1] = curr;
    }
}
int main()
{
//bubblesort(vec_size,vec);
//selectionsort(vec_size,vec);
//insertionsort(vec_size,vec);
printsorted(vec_size,vec);
    return 0;
}