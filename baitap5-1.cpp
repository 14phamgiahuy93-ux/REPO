#include <iostream>
using namespace std;
#define maxn 1000
struct phanso{
    int tu;
    int mau;
};
int Ucln(phanso a);
void rutgon(phanso &a);
void nhap(phanso a[],int &n);
void xuat(phanso a[], int n);
double gtphanso(phanso a);
void gtln(phanso a[], int n);
phanso congps(phanso a,phanso b);
void tongps(phanso a[], int n);
void sapxepps(phanso a[], int n);
int main()
{
    int n;
    phanso a[maxn];
    nhap(a,n);
    gtln(a,n);//a
    tongps(a,n);//b
    sapxepps(a,n);//c
    xuat(a,n);
    return 0;
}
int Ucln(phanso a)
{
    int r=a.tu%a.mau;
    while(r!=0)
    {
        a.tu=a.mau;
        a.mau=r;
        r=a.tu%a.mau;
    }
    return a.mau;
}
void rutgon(phanso &a)
{
    int u=Ucln(a);
    a.tu=a.tu/u;
    a.mau=a.mau/u;
}
void nhap(phanso a[],int &n)
{
    cout<<"Nhap so phan tu=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap tu cua a["<<i<<"]=";cin>>a[i].tu;
        cout<<"Nhap mau cua a["<<i<<"]=";cin>>a[i].mau;
    }
}
void xuat(phanso a[], int n)
{
    cout<<"Mang cua ban la:"<<endl;
    for(int i=0;i<n;i++)
    cout<<"Phan so a["<<i<<"]="<<a[i].tu<<"/"<<a[i].mau<<endl;
}
double gtphanso(phanso a)
{
    double s=0;
    s=a.tu/(a.mau*1.0);
    return s;
}
void gtln(phanso a[], int n)
{
    phanso max=a[0];
    for(int i=1;i<n;i++)
        if(a[i].tu*max.mau>max.tu*a[i].mau)
            max=a[i];
    cout<<max.tu<<"/"<<max.mau<<endl;
}
phanso congps(phanso a,phanso b)
{
    phanso s;
    s.tu=a.tu*b.mau+b.tu*a.mau;
    s.mau=a.mau*b.mau;
    return s;
}
void tongps(phanso a[], int n)
{
    phanso tong;
    tong.tu=0;
    tong.mau=1;
    for(int i=0;i<n;i++)
    {  
        tong=congps(tong,a[i]);
        rutgon(tong);
    }
    cout<<tong.tu<<"/"<<tong.mau<<endl;
}
void sapxepps(phanso a[], int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(a[i].tu*a[j].mau>a[j].tu*a[i].mau)
    {
        phanso temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
}

