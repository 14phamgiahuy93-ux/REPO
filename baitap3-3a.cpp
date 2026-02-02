#include <iostream>
using namespace std;
int tong(int x)
{
    if (x==0) return 0;
    return x+tong(x-1);
}
int main (){ 
    int n;
    cout<<"Nhap so n="; cin>>n;
    cout<<"Tong tu 1 den n="<<tong(n)<<endl;
    return 0;
}