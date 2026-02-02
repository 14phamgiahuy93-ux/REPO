# include <iostream>
using namespace std;
#include <string>
void reverseString(string s, int n)
{
    if (n == 0) return;         
    cout << s[n - 1];      
    reverseString(s, n - 1);  
}
int main()
{
    string s;
    cout << "Input a string: ";
    getline(cin, s);

    cout << "Reversed string: ";
    reverseString(s, s.length());

    return 0;
}