#include <iostream>
using namespace std;
#include <cmath>
int tong(int x)
{
    if (x==0) return 0;
    return pow(x,2)+tong(x-1);
}
int main (){ 
    int n;
    cout<<"Nhap so n="; cin>>n;
    cout<<"Tong binh phuong tu 1 den n="<<tong(n)<<endl;
    return 0;
}