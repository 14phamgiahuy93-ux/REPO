#include<iostream>
using namespace std;
double tong(int a)
{
 if(a==0) return 1;
 return 1.0/a+1/tong(a-1);
}
int main()
{
    int n=5;
    cout<<"Ket qua="<<tong(n)<<endl;
    return 0;
}