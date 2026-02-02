#include<iostream>
using namespace std;
long long luythua(long long a,long long b)
{
    long long s=1;
    while(b>0)
    {
        if(b%2!=0) s *= a;
        a=a*a;
        b>>=1;
    }
    return s;
}
int main ()
{
    long long a,b;
    cout<<"Nhap hai so nguyen =";cin>>a>>b;
    cout<<"Ket qua cua phep tinh "<<a<<"^"<<b<<" ="<<luythua(a,b);
    return 0;
}