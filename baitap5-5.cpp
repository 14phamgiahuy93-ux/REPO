#include <iostream>
using namespace std;
#include <cmath>
#define maxm 1000
#define maxn 1000
struct phanso{
 int tu;
 int mau;
};
void nhap(phanso a[maxm][maxn],int &m,int &n);
double gtps(phanso a);
int Ucln(phanso a);
void rutgon(phanso a);
void maxps(phanso a[maxm][maxn],int m,int n);
int dem(phanso a[maxm][maxn],int m,int n);
void sapxep(phanso a[maxm][maxn],int m,int n);
int main()
{
    int m,n;
    phanso a[maxm][maxn];
    nhap(a,m,n);
    maxps(a,m,n);
    return 0;
}
void nhap(phanso a[maxm][maxn],int &m,int &n)
{
    cout<<"Nhap so luong dong=";cin>>m;
    cout<<"Nhap so luong cot=";cin>>n;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    {
        cout<<"Phan so thu a["<<i+1<<"]["<<j<<"]:"<<endl;
        cout<<"Nhap tu=";cin>>a[i][j].tu;
        cout<<"Nhap mau=";cin>>a[i][j].mau;
    }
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
double gtps(phanso a)
{
    double s=a.tu/(a.mau*1.0);
    return s;
}
void maxps(phanso a[maxm][maxn],int m,int n)
{   int t=0,s=0;
    phanso max = a[0][0];
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    if(a[i][j].tu*max.mau>max.tu*a[i][j].mau)
    {   max=a[i][j];
        t=i;
        s=j;
    }
        cout<<"Vi tri cua phan so lon nhat = a["<<t<<"]["<<s<<"]"<<endl;
}
int dem(phanso a[maxm][maxn],int m,int n)
{
    int dem=0;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    {
        if(Ucln(a[i][j].tu,a[i][j].mau)==1&&a[i][j].mau!=0)
            dem++;
    }
    return dem;
}
void sapxep(phanso a[maxm][maxn],int m,int n)
{
    phanso b[maxn*maxm];
    int dem=0;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
        b[dem++]=a[i][j];
    for(int i=0;i<m*n-1;i++)
    for(int j=i+1;j<m*n;j++)
        {
            if(gtps(b[i])>gtps(b[j]))
                {
                    phanso temp=b[i];
                    b[i]=b[j];
                    b[j]=temp;
                }
        }
    dem=0;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
        a[i][j]=b[dem++];

}

