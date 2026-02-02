#include<iostream>
using namespace std;
#define maxn 200
#define maxm 500
int j=0;
void nhapmang(int a[maxn][maxm],int &m, int &n)
{
    cout<<"Nhap so dong=";cin>>m;
    cout<<"Nhap so cot=";cin>>n;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
        {
            cout<<"a["<<i<<"]["<<j<<"]=";
            cin>>a[i][j];
        }
}
void tongdong(int a[maxn][maxm],int m,int n)
{
    for(int i=0;i<m;i++)
    {
        int tong=0;
        for(int j=0;j<n;j++)
            tong+=a[i][j];
        cout<<"tong dong="<<tong<<" ";
    }
}
void tongcot (int a[maxn][maxm],int m,int n)
{
    for(int i=0;i<n;i++)
    {
        int tong=0;
        for(int j=0;j<m;j++)
            tong+=a[i][j];
        cout<<"tong cot="<<tong<<" ";
    }
        
}
int gtln(int a[maxn][maxm],int m,int n)
{
    int max=a[0][0];
    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            if(a[i][j]>max)
                max=a[i][j];
    return max;
}
int main()
{
    int m,n;
    int a[maxn][maxm];
    nhapmang(a,m,n);
    int tong=0;
    for(int i=0;i<m-1;i++)
    for(int j=1;j<n;j++)
        {   if(i==j)//if(j>i)tam giac tren(i=0;i<n-1;i++|j=i+1,j<n;j++) if(i>j)tam gaic duoi(i=1;i<n;i++|j=0,j<n-1;j++)//duong cheo phu i+j=n-1
            tong=tong+a[i][j];
        }
    cout<<tong<<endl;
    cout<<gtln(a,m,n);
    tongdong(a,m,n);
    tongcot(a,m,n);
    return 0;
}