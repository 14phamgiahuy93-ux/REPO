# include <iostream>
using namespace std;
#include <string>
bool reverseString(string s, int l,int r)
{
    if (l==r) return true;         
    if(s[l]!=s[r]) return false;     
    return reverseString(s, l+1,r-1);  
}
int main()
{
    string s;
    cout << "Input a string: ";
    getline(cin, s);
    if(reverseString(s,0,s.length()-1)) cout<< "is palindrome";
    return 0;
}