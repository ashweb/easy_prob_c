/*Write a C program that takes an array of integers (size entered by the user) 
and finds all the peak elements in it then find the e\ultimate peak element in it.

A peak element is an element that is greater than or equal to its immediate neighbors.

-> For the first element, it only needs to be greater than or equal to the second element.
=> For the last element, it only needs to be greater than or equal to the second-to-last element.
Example: If the array is [1, 3, 20, 4, 1, 0, 5], 
the peak is 20 and 5.
*/
#include <iostream>
#include <vector>
using namespace std;
int size;
vector<int>vec;
int main()
{
    cout<<"ENTER YOUR ARRAY SIZE : ";
    cin>>size;
     cout<<"\nENTER YOUT ARRAY HERE\n";
    for(int i=0;i<size;i++)
    {
        int x;
        cin>>x;
        vec.push_back(x);
    }
    //-----------------------------------------------------
    if(vec[0]>=vec[1] )
        {
            cout<<"\nPEAK ELEMENT : "<<vec[0];
        }
    for(int i=1;i<size-1;i++)
    {
        
        if(vec[i]>=vec[i+1] && vec[i]>= vec[i-1])
        {
            cout<<"\nPEAK ELEMENT : "<<vec[i];
        }
        
    }
    if(vec[size-1]>= vec[size-2])
        {
            cout<<"\nPEAK ELEMENT : "<<vec[size-1];
        }
}
