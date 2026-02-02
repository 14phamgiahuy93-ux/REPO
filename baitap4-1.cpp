#include<iostream>
#include<cmath>
using namespace std;
void Nhapmang(int a[],int &n);
int Tong(int a[],int n);
double Tbc(int a[],int n);
int songuyento(int n);
int Demsonguyento(int a[],int n);
int sochinhphuong(int n);
int Demsochinhphuong(int a[],int n);
int sohoanchinh(int n);
int Demsohoanhao(int a[],int n);
int sodaonguoc(int n);
int timsonguyentodaonguoc(int a[],int n);
int Ucln(int n, int a);
void Capsonguyento(int a[],int n);
int symmetric_prime(int n);
int timsonguyentodoixung(int a[],int n);
void xoaphantu(int a[],int &n,int k);
void xoasonguyento(int a[],int &n);
int tongchuso(int n);
void chenphantu(int a[],int &n,int k,int x);
void chengt(int a[],int &n);
int main()
{   int n;
    cout<<"Nhap so phan tu=";cin>>n;
    int a[n];
    Nhapmang(a,n);
    //cout<<"Tong cua mang="<<Tong(a,n)<<endl;//a
    //cout<<"Trung binh cong cua mang="<<Tbc(a,n)<<endl;//b
    //cout<<"Dem so nguyen to cua mang="<<Demsonguyento(a,n)<<endl;//c
    //cout<<"Dem so chinh phuong cua mang="<<Demsochinhphuong(a,n)<<endl;//c
    //cout<<"Dem so hoan chinh cua mang="<<Demsohoanhao(a,n)<<endl;//c
    //cout<<"Tim so nguyen to dao nguoc cua mang="<<timsonguyentodaonguoc(a,n)<<endl;//d
    //Capsonguyento(a,n);//e
    //cout<<"Tim so nguyen to doi xung cua mang="<<timsonguyentodoixung(a,n)<<endl;//f
    xoasonguyento(a,n);//4.7a
    chengt(a,n);//4.7d
    return 0;
}
void Nhapmang(int a[],int &n)
{
    for(int i=0;i<n;i++)
        {cout<<"Nhap a["<<i<<"]=";cin>>a[i];}
}
int Tong(int a[],int n)
{
    int s=0;
    for(int i=0;i<n;i++)
    {
        s=s+a[i];
    }
    return s;
}
double Tbc(int a[],int n)
{
    int s=0,d=0;
    for(int i=0;i<n;i++)
    {
        s=s+a[i];
        d++;
    }
    double k=s/(d*1.0);
    return k;
}
int songuyento(int n)
{
    if (n < 2) return 0;
    int k=sqrt(n);
    for(int i=2;i<=k;i++)
        if(n%i==0) return 0;
    return 1;
}
int Demsonguyento(int a[],int n)
{
    int d=0;
    for(int i=0;i<n;i++)
    {
        if(songuyento(a[i]))
            d++;
    }
    return d;
}
int sochinhphuong(int n)
{
    if (n < 0) return 0;            
    int k = sqrt(n);                
    if (k * k == n) return 1;      
    else return 0;                  
}
int Demsochinhphuong(int a[],int n)
{
    int d=0;
    for(int i=0;i<n;i++)
    {
        if(sochinhphuong(a[i]))
            d++;
    }
    return d;
}
int sohoanchinh(int n)
{
    int s=0;
    for (int i=1;i<=n/2;i++)
        if(n%i==0)s=s+i;
    if(s==n) return 1;
}
int Demsohoanhao(int a[],int n)
{
       int d=0;
    for(int i=0;i<n;i++)
    {
        if(sohoanchinh(a[i]))
            d++;
    }
    return d; 
}
int sodaonguoc(int n)
{
    int s=0;
    while(n>0)
    {
        s=s*10+n%10;
        n=n/10;
    }
    if(s==n) return 1;
}
int timsonguyentodaonguoc(int a[],int n)
{
    for(int i=0;i<n;i++)
        if(songuyento(a[i])&&sodaonguoc(songuyento(a[i]))) return a[i];
}
int Ucln(int n,int a)
{
    if(a==0) return n;
    return Ucln(a,n%a);
}
void Capsonguyento(int a[],int n)
{
    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            {
                if(songuyento(a[i])&&songuyento(a[j])&&Ucln(a[i],a[j])==1)
                    cout<<"Cap so nguyen to="<<a[i]<<" "<<a[j]<<endl;
            }
}
int timsonguyentodoixung(int a[],int n)
{   int d=0;
    for(int i=0;i<n;i++)
        if(symmetric_prime(a[i])) d++;
    return d;
}
int symmetric_prime(int n)
{
	if (!songuyento(n)) return 0;
	int u=n+1;
	while (!songuyento(u)) u++;
	int v=n-1;
	while (!songuyento(v) && v>0) v--;
	return u+v==2*n;	
}
void xoaphantu(int a[],int &n,int k)
{
    for(int i=k;i<=n-1;i++)
        a[i]=a[i+1];
    n--;
}
void chenphantu(int a[],int &n,int k,int x)
{
    for(int i=n;i>k;i--)
        a[i]=a[i-1];
    a[k]=x;
    n++;
}
void xoasonguyento(int a[],int &n)
{
    for(int i=0;i<n;i++)
    {
        if(songuyento(a[i])) 
        {
            xoaphantu(a,n,i);
            i--;
        }
    }
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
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
void chengt(int a[],int &n)
{
    for(int i=0; i<n; i++)
        {
        chenphantu(a,n,i+1,tongchuso(a[i]));
         i++;
        }
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
}

