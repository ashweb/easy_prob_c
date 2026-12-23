/*
A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and 
removing all non-alphanumeric characters, it reads the same forward and backward. 
Alphanumeric characters include letters and numbers.

Given a string s, return true if it is a palindrome, or false otherwise.
Example 1:

Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.
*/
#include <iostream>
#include <string>
#include <cctype>//for tolower
using namespace std;
string str;

bool isalpha_numeric(char n)
{
    if((n>='A' && n<='Z') || (n>='a' && n<='z') || (n>='0' && n<='9'))
    {return true;}
else
{return false;}
}


int main()
{
cout<<"ENTER YOUR STRING : ";
getline(cin,str);
int st =0;
int end =str.size()-1;
while(st<end)
{
    if(!isalpha_numeric(str[st]))
    {
    st++;
    continue;
    }
    if(!isalpha_numeric(str[end]))
    {
    end--;
    continue;
    }
    if(tolower(str[st])!=tolower(str[end]))
    {
    cout<<"\nSTRING IS NOT A PALINDROME";
    return 1;   
    }
    st++;end--; 
}
cout<<"\nSTRING IS A PALINDROME";

}