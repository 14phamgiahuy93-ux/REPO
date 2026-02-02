#include <iostream>
using namespace std;
#include <cmath>
int UCLN(int a, int b)
{
    int r=a%b;
    while (r!=0)
    {
        a=b;
        b=r;
        r=a%b;
    }
    return b;
}
int tongchuso(int c)
{
    if (c==0)return 0;
    return c%10+tongchuso(c/10);
}
int main (){ 
    int x,n;
    int s;
    cout<<"Nhap hai so x va n="<<endl;cin>>x>>n;
    cout<<"Nhap so s bat ki="<<endl;cin>>s;
    cout<<"Ucln cua hai so x va n="<<UCLN(x,n)<<endl;
    cout<<"Tong cua cac chu so trong s la="<<tongchuso(s)<<endl;
    return 0;
}