#include<iostream>
#include <cmath>
#define maxn 1000
using namespace std;
struct DonThuc {
    int heso;
    int somu;
};
struct DaThuc {
    int m;   //so don thuc
    DonThuc dt[100];    
};
void nhap(DaThuc d[],int &n);
void rutgon(DaThuc d[],int n);
void congdathuc(DaThuc a,DaThuc b);
void gt(DaThuc a,int n);
int songuyento(int n);
int tongchuso(int n);
int Ucln(int a,int b);
int Bcnn(int a,int b);
void phantich(int n);
int sochinhphuong(int n);
long long nhan2chia2(long long a,long long b);
long long luythua(long long a,long long b);
long long powmod(long long a, long long b, long long m);
long long plusmod(long long a, long long b, long long m);
int main()
{
    DaThuc d[maxn];
    int a,b,n,m;
    nhap(d,n);
    return 0;
}
void nhap(DaThuc d[],int &n)
{ 
    cout<<"Nhap so luong da thuc = ";cin>>n;
    for(int i=0;i<n;i++)
    {   cout<<"Nhap da thuc thu "<<i+1<<" :"<<endl;
        cout<<"Nhap so luong don thuc =";cin>>d[i].m;
        for(int j=0;j<d[i].m;j++)
        {
            cout<<"Nhap he so cua don thuc thu "<<j+1<<"=";cin>>d[i].dt[j].heso;
            cout<<"Nhap so mu cua don thuc thu "<<j+1<<"=";cin>>d[i].dt[j].somu;
        }
    }
}
void rutgon(DaThuc d[],int n)
{
    for(int i=0;i<n;i++)
    for(int j=0;j<d[i].m-1;j++)
    for(int k=j+1;k<d[i].m;k++)
        if(d[i].dt[j].somu==d[i].dt[k].somu)
        {   d[i].dt[j].heso=d[i].dt[j].heso+d[i].dt[k].heso;
            for (int t = k; t < d[i].m - 1; t++)
                d[i].dt[t] = d[i].dt[t + 1];
            d[i].m--;   
            k--; 
        }
}
void congdathuc(DaThuc a,DaThuc b)
{
    DaThuc c;
    c.m=0;
    for(int i=0;i<a.m;i++)
        c.dt[c.m++] = a.dt[i];
    for (int i = 0; i < b.m; i++)
    {
        bool found = false;
        for (int j = 0; j < c.m; j++)
        {
            if (b.dt[i].somu == c.dt[j].somu)
            {
                c.dt[j].heso += b.dt[i].heso;
                found = true;
                break;
            }
        }
        if (!found)
            c.dt[c.m++] = b.dt[i];
    }
    for(int i=0;i<c.m;i++)
        cout<<c.dt[i].heso<<"^"<<c.dt[i].somu<<endl;
}
void gt(DaThuc a,int n)
{   double tong=0;
    for(int i=0;i<a.m;i++)
        tong=tong+a.dt[i].heso*pow(n,a.dt[i].somu);
    cout<<tong;
}
int songuyento(int n)
{
    if(n<2) return 0;
    int k=sqrt(n);
    for(int i=2;i<=k;i++)
        if(n%i==0) return 0;
    return 1;
}
int tongchuso(int n)
{
    int s=0;
    while(n>0)
    {
        s=s+n%10;
        n=n/10;
    }
    return s;
}
int Ucln(int a,int b)
{
    int r=a%b;
    while(r!=0)
    {
        a=b;
        b=r;
        r=a%b;
    }
    return b;
}
int Bcnn(int a,int b)
{
    return (a*b)/Ucln(a,b);
}
void phantich(int n)
{
    bool first = true;
    for(int i=2;i<n/2;i++)
    {
        while(n%i==0)
        {
            if (!first) cout << "*";
            cout<<i;
            n=n/i;
            first = false;
        }
    }
    if(n>1)
    {   if (!first) cout << "*";
        cout<<n;
    }
}
int sochinhphuong(int n)
{
    int k=sqrt(n);
    if(k*k==n) return 1;
}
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
long long plusmod(long long a, long long b, long long m)
{
    long long s = 0;
    a %= m;
    while (b > 0)
    {
        if (b & 1)
            s = (s + a) % m;
        a = (a + a) % m;
        b >>= 1;
    }
    return s;
}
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