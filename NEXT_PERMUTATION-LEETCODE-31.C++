/*
A permutation of an array of integers is an arrangement of its members into a sequence or linear order.

For example, for arr = [1, 2, 3], the following are all the permutations of arr: [1, 2, 3], [1, 3, 2], [2, 1, 3], [2, 3, 1], [3, 1, 2], [3, 2, 1].
The next permutation of an array of integers is the next lexicographically greater permutation of its integer.
More formally, if all the permutations of the array are sorted in one container according to their lexicographical order, 
then the next permutation of that array is the permutation that follows it in the sorted container. 
If such arrangement is not possible, the array must be rearranged as the lowest possible order (i.e., sorted in ascending order).

Examples:

The next permutation of arr = [1, 2, 3] is [1, 3, 2].
The next permutation of arr = [2, 3, 1] is [3, 1, 2].
The next permutation of arr = [3, 2, 1] is [1, 2, 3] because [3, 2, 1] does not have a lexicographical larger rearrangement.

The replacement must be in place and use only constant extra memory.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int>nums = {3,2,1};
int pivot = -1;
int main()
{
    //finding pivot
        if (nums.size() <= 1) 
        {return 1;}
        for(int i = nums.size()-1;i>0;i--)
    {   
        if(nums[i]>nums[i-1])
        {
            pivot = i-1;
            break;            
        }
    }
    if(pivot == -1)
    {
        int st = 0;
        int end = nums.size()-1;
        while(st<=end)
        {
            swap(nums[st],nums[end]);
            st++;
            end--;
        }
         for(int i=0;i<nums.size();i++)
    {
        cout<<" "<<nums[i];
    }
        return 1;
    }

    //SWAPPING WITH NEXT BIGGER NUMBER

    for(int i = nums.size()-1;i>pivot;i--)
    {
        if(nums[i]>nums[pivot])
        {
        swap(nums[i],nums[pivot]);
        break;
        }
    }

    
    //REVERSING THE ORDER OF DIGITS AFTER PIVOT AND BEFORE N-1
    /*
    int st2 = pivot+1;
    int end2 = nums.size()-1;
    while(st2<=end2)
    {
        swap(nums[st2],nums[end2]);
        st2++;
        end2--;
    }
    */
    reverse(nums.begin() + pivot + 1, nums.end());
    
    for(int i=0;i<nums.size();i++)
    {
        cout<<" "<<nums[i];
    }
    
}


