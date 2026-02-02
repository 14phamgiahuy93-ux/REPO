#include<iostream>
using namespace std;
long long powmod(long long a, long long b, long long m)
{
    long long s = 1;
    while (b > 0)
    {
        if (b%2!= 0)
            s = (s * a) % m;
        a = (a * a) % m;
        b >>= 1;
    }
    return s;
}
int main ()
{
    long long a,b,m;
    cout<<"Nhap ba so nguyen =";cin>>a>>b>>m;
    cout<<"Ket qua cua phep tinh ("<<a<<"^"<<b<<")%"<<m<<" = "<<powmod(a,b,m);
    return 0;
}