#include<iostream>
#include <cmath>
#define maxn 1000
using namespace std;
struct phanso{
    long long tu;
    long long mau;
};
void nhap(phanso d[],int &n);
int Ucln(int a,int b);
phanso rutgon(phanso a);
void minmax(phanso d[],int n);
void sapxep(phanso d[],int n);
void tichln(phanso d[],int n);
int main()
{
    int n;
    phanso d[maxn];
    nhap(d,n);
    minmax(d,n);
    sapxep(d,n);
    tichln(d,n);
    return 0;
}
void nhap(phanso d[],int &n)
{
    cout<<"Nhap so luong phan so= ";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap phan so thu "<<i+1<<" :";
        cout<<"Nhap tu so= ";cin>>d[i].tu;
        cout<<"Nhap mau so= ";cin>>d[i].mau;
    }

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
phanso rutgon(phanso a)
{
    phanso s;
    if(a.mau==0)
    {
        s.tu=0;
        s.mau=0;
    }
    int m=Ucln(a.tu,a.mau);
    s.tu=a.tu/m;
    s.mau=a.mau/m;
    if(s.mau < 0)
    {
        s.tu = -s.tu;
        s.mau = -s.mau;
    }
    return s;
}
void minmax(phanso d[],int n)
{
    if(n == 0) return;
    phanso max=d[0];
    phanso min=d[0];
    for(int i=1;i<n;i++)
    if(d[i].tu*max.mau>d[i].mau*max.tu)
    {
        max=d[i];
    }
    for(int i=1;i<n;i++)
    if(d[i].tu*min.mau<d[i].mau*min.tu)
    {
        min=d[i];
    }
    cout<<"Phan so co gia tri lon nhat= "<<max.tu<<"/"<<max.mau<<endl;
    cout<<"Phan so co gia tri nho nhat= "<<min.tu<<"/"<<min.mau<<endl;
}
void sapxep(phanso d[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(d[i].tu*d[j].mau>d[i].mau*d[j].tu)
    {
        phanso s=d[i];
        d[i]=d[j];
        d[j]=s;
    }
}
void tichln(phanso d[],int n)
{
    if(n<2) return;
    phanso max;
    max.tu=d[0].tu*d[1].tu;
    max.mau=d[0].mau*d[1].mau;
    phanso c,b;
    b=d[0];
    c=d[1];
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(1LL *d[i].tu*d[j].tu*max.mau>1LL *d[i].mau*d[j].mau*max.tu)
    {
        max.tu=1LL *d[i].tu*d[j].tu;
        max.mau=1LL *d[i].mau*d[j].mau;
        b=d[i];
        c=d[j];
    }
    cout<<"Cap phan so co tich lon nhat= "<<b.tu<<"/"<<b.mau<<","<<c.tu<<"/"<<c.mau<<endl;
}