#include <iostream>
using namespace std;
#include <cmath>
#define maxn 1000
struct DonThuc{
    double heso;
    int somu;
};
void nhap(DonThuc a[],int &n);
void rutgon(DonThuc a[],int &n);
void congdathuc(DonThuc a[], DonThuc b[],int n,int m);
double tinhdathuc(DonThuc a[],int n,int k);
int main()
{
    int n,m,k;
    cout<<"Nhap x cho da thuc P(x) =";cin>>k;
    DonThuc a[maxn];
    DonThuc b[maxn];
    cout<<"Nhap da thuc P(x):"<<endl;
    nhap(a,n);
    cout<<"Nhap da thuc Q(x):"<<endl;
    nhap(b,m);
    rutgon(a,n);
    cout << "P(x) sau rut gon: ";
    for(int i=0;i<n;i++)
    {
        cout << a[i].heso << "x^" << a[i].somu;
        if(i<n-1) cout << " + ";
    }
    cout << endl;
    rutgon(b,m);
    cout << "Q(x) sau rut gon: ";
    for(int i=0;i<m;i++)
    {
        cout << b[i].heso << "x^" << b[i].somu;
        if(i<m-1) cout << " + ";
    }
    cout << endl;
    congdathuc(a,b,n,m);
    cout<<tinhdathuc(a,n,k);
    return 0;
}
void nhap(DonThuc a[],int &n)
{
    cout<<"Nhap so don thuc=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap don thuc thu "<<i+1<<":"<<endl;
        cout<<"Nhap he so=";cin>>a[i].heso;
        cout<<"Nhap so mu=";cin>>a[i].somu;cout<<endl;
    }
}
void rutgon(DonThuc a[],int &n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
        if(a[i].somu==a[j].somu)
        {
            a[i].heso+=a[j].heso;
            for(int k=j;k<n-1;k++)
                a[k]=a[k+1];
            n--;
            j--;
        }
}
void congdathuc(DonThuc a[], DonThuc b[],int n,int m)
{
    DonThuc c[maxn];
    int dem =0;
    for(int i=0;i<n;i++)
        c[dem++]=a[i];
    for(int i=0;i<m;i++)
    {
        bool found=false;
        for(int j=0;j<dem;j++)
        {
            if(b[i].somu==c[j].somu){
                c[j].heso+=b[i].heso;
                found=true;
                break;
            }
        }
        if(!found)
            c[dem++]=b[i];
    }
    for(int i=0;i<dem;i++)
        cout<<c[i].heso<<"x^"<<c[i].somu<<endl;
}
double tinhdathuc(DonThuc a[],int n,int k)
{   
    double tong=0;
    for(int i=0;i<n;i++)
    {   
        tong=tong+a[i].heso*pow(k,a[i].somu);
    }
    return tong;
}