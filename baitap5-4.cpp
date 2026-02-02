#include <iostream>
#include <climits>
using namespace std;
#include <cmath>
#define maxn 1000
struct tamgiac{
    int a;
    int b;
    int c;
    double s;
};
void timdt(tamgiac &a);
void nhap(tamgiac a[],int &n);
double dtln(tamgiac a[], int n);
double tong(tamgiac a[], int n);
int main()
{
    int n;
    tamgiac a[maxn];
    nhap(a,n);
    cout<<dtln(a,n)<<" "<<tong(a,n);
    return 0;
}
void timdt(tamgiac &t)
{  
    int x=t.a;
    int y=t.b;
    int z=t.c;
    double p=(x+y+z)/2.0;
    t.s=sqrt((p*(p-x)*(p-y)*(p-z)));
}
void nhap(tamgiac a[],int &n)
{
    cout<<"Nhap so tam giac=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Tam giac thu "<<i+1<<":"<<endl;
        cout<<"Nhap canh a=";cin>>a[i].a;
        cout<<"Nhap canh b=";cin>>a[i].b;
        cout<<"Nhap canh c=";cin>>a[i].c;
        timdt(a[i]);
    }
}
double dtln(tamgiac a[], int n)
{
    double max=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(max<dt(a[i]))
            max=dt(a[i]);
    }
    return max;
}
double tong(tamgiac a[], int n)
{
    double tong=0;
    for(int i=0;i<n;i++)
    {
        tong=tong+a[i].s;
    }
    return tong;
}
double dt(tamgiac t)
{
    int x=t.a;
    int y=t.b;
    int z=t.c;
    double p=(x+y+z)/2.0;
    double s=sqrt((p*(p-x)*(p-y)*(p-z)));
    return s;
}
void tong(tamgiac a[], int n)
{
    double tong=0;
    for(int i=0;i<n;i++)
    {
        tong=tong+dt(a[i]);
    }
    cout<<tong<<endl;
}
