#include<iostream>
using namespace std;
long long nhan2chia2(long long a,long long b)
{
    long long s=0;
    while(b>0)
    {
        if(b%2!=0) s+=a;
        a<<=1;
        b>>=1;
    }
    return s;
}
int main ()
{
    long long a,b;
    cout<<"Nhap hai so nguyen =";cin>>a>>b;
    cout<<"Ket qua cua phep tinh "<<a<<"*"<<b<<" ="<<nhan2chia2(a,b);
    return 0;
}