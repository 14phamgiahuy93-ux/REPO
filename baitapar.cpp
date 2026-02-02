#include<iostream>
using namespace std;
#define maxn 100
void nhapmang(int a[],int &n);
void tongmax(int a[],int n,int &tong,int &max);
void themptk(int a[],int &n,int s,int k);
void Xoaptchan(int a[],int &n);
void xuatmang(int a[],int n);
int main()
{   
    int n, tong=0,max=0,s=34,k=35;
    int a[maxn];
    nhapmang(a,n);
    tongmax(a,n,tong,max);
    //cout<<tong<<" "<<max;
    //themptk(a,n,s,k);
    Xoaptchan(a,n);
    xuatmang(a,n);
    return 0;
}
void nhapmang(int a[],int &n)
{
    cout<<"Nhap so phan tu=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"a["<<i<<"]=";
        cin>>a[i];
    }
}
void tongmax(int a[],int n,int &tong,int &max)
{   
    max=-99999999;
    for(int i=0;i<n;i++)
    {
        if(a[i]%2==0)
            {
                tong=tong+a[i];
                if(max<a[i])
                    max=a[i];
            }

    }
}
void themptk(int a[],int &n,int s,int k)
{
    for(int i=0;i<n;i++)
        if(a[i]==s)
        {       
            int h=i+1;
            for(int i=n;i>h;i--)
                {
                    a[i]=a[i-1];
                }
            a[h]=k;
            n++;
        }
}
void Xoaptchan(int a[],int &n)
{
    for(int i=0;i<n;i++)
    {
        if(a[i]%2==0)
        {   
            int h=i;
            for(int i=h;i<n-1;i++)
                a[i]=a[i+1];
            i--;
            n--;
        }
    }
}
void xuatmang(int a[],int n)
{   cout<<"Gia tri cua cac phan tu:"<<endl;
    for(int i=0;i<n;i++)
        cout<<"a["<<i<<"]="<<a[i]<<endl;
}