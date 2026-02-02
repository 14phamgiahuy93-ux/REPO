#include <iostream>
using namespace std;
#define maxn 1000
#include <cmath>
void nhap(int a[],int &n);
int tongchuso(int n);
void tongchusomang(int a[],int n);
void tbc(int a[],int n);
int songuyento(int n);
void demsonguyento(int a[],int n);
int sochinhphuong(int n);
void demsochinhphuong(int a[],int n);
int sohoanchinh(int n);
void demsohoanchinh(int a[],int n);
int sodaonguoc(int n);
void songuyentodaonguoc(int a[],int n);
int Ucln(int a,int b);
void capsonguyento(int a[],int n);
int songuyentodoixung(int n);
void demsonguyentodoixung(int a[],int n);
void sapxep(int a[],int n);
void solonthuk(int a[],int n,int k);
void sapxep2(int a[],int n);
int biendoi(int n);
void biendoisonguyento(int a[],int n);
void xoapt(int a[],int &n,int k);
void giao(int a[],int b[],int n,int m, int d[],int &nd);
void hop(int a[],int b[],int n,int m,int c[],int &nc);
void bu(int a[],int b[],int n,int m);
void Xor(int c[],int d[],int nc,int nd);
int main()
{
    int n;int k=4;
    int a[maxn];
    nhap(a,n);
    //tongchusomang(a,n);
    //tbc(a,n);
    //demsonguyento(a,n);
    //demsochinhphuong(a,n);
    //demsohoanchinh(a,n);
    //songuyentodaonguoc(a,n);
    //capsonguyento(a,n);
    //demsonguyentodoixung(a,n);
    solonthuk(a,n,k);
    sapxep2(a,n);
    return 0;
}
void nhap(int a[],int &n)
{
    cout<<"Nhap so phan tu =";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Phan tu a["<<i<<"]=";cin>>a[i];
    }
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
void tongchusomang(int a[],int n)
{
    for(int i=0;i<n;i++)
        cout<<"Tong chu so tung gia tri cua mang ="<<tongchuso(a[i])<<endl;
}
void tbc(int a[],int n)
{
    int dem=0, tong=0;
    for(int i=0;i<n;i++)
    {
        tong=tong+a[i];
        dem++;
    }
    double s=tong/dem*1.0;
    cout<<"TBC cua mang="<<s<<endl;
}
int songuyento(int n)
{
    if(n<2) return 0;
    int k=sqrt(n);
    for(int i=2;i<=k;i++)
    if(n%i==0) return 0;
    return 1;
}
void demsonguyento(int a[],int n)
{
    int dem=0;
    for(int i=0;i<n;i++)
    if(songuyento(a[i]))
    dem++;
    cout<<"SL so nguyen to ="<<dem<<endl;
}
int sochinhphuong(int n)
{
    int k=sqrt(n);
    if(k*k==n)
    return 1;
}
void demsochinhphuong(int a[],int n)
{
    int dem=0;
    for(int i=0;i<n;i++)
    {
        if(sochinhphuong(a[i]))
            dem++;
    }
    cout<<"SL so chinh phuong ="<<dem<<endl;
}
int sohoanchinh(int n)
{
    int tong=0;
    int k=sqrt(n);
    for(int i=1;i<=k;i++)
        if(n%i==0)
            tong=tong+i;
    if(tong==n)
        return 1;
}
void demsohoanchinh(int a[],int n)
{
    int dem=0;
    for(int i=0;i<n;i++)
    if(sohoanchinh(a[i]))
    dem++;
    cout<<"SL co hoan chinh cua mang ="<<dem<<endl;
}
int sodaonguoc(int n)
{
    int s=0;
    while(n>0)
    {
        s=s*10+n%10;
        n=n/10;
    }
    return s;
}
void songuyentodaonguoc(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(songuyento(a[i])&& songuyento(sodaonguoc(a[i])) )
            cout<<a[i]<<endl;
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
void capsonguyento(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
        if(Ucln(a[i],a[j])==1)
            cout<<a[i]<<" "<<a[j]<<endl;
}
int songuyentodoixung(int n)
{
    if(!songuyento(n)) return 0;
    int u=n+1;
    int v=n-1;
    while(!songuyento(u)) u++;
    while(!songuyento(v)&&v>2) v--;
    if(u+v==n*2)
        return 1;
}
void demsonguyentodoixung(int a[],int n)
{
    int dem=0;
    for(int i=0;i<n;i++)
        if(songuyentodoixung(a[i]))
            dem++;
    cout<<"SL so nguyen to doi xung ="<<dem<<endl;
}
void sapxep(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(a[i]<a[j])
    {
        int tem=a[i];
        a[i]=a[j];
        a[j]=tem;
    }
}
void solonthuk(int a[],int n,int k)
{   int dem=1;
    sapxep(a,n);
    int s=a[0];
    for(int i=1;i<n;i++)
    {
        if(s>a[i])
        dem++;
        if(dem==k)
            cout<<a[i];
    }

}
void sapxep2(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(songuyento(a[i]) && !songuyento(a[j]))
    {
        int tem=a[i];
        a[i]=a[j];
        a[j]=tem;
    }
}
int biendoi(int n)
{
    int u=n;
    while(!songuyento(u)) u++;
    return u;
}
void biendoisonguyento(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(songuyento(a[i]))
            cout<<a[i]<<endl;
        if(!songuyento(a[i]))
            cout<<biendoi(a[i])<<endl;
    }
}
void xoapt(int a[],int &n,int k)
{
    for(int i=k;i<n-1;i++)
    a[i]=a[i+1];
    n--;
}
void giao(int a[],int b[],int n,int m,int d[],int &nd)
{
    int s=0;
    int dem=0;
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)

        if(a[i]==a[j])
        {    xoapt(a,n,j);
            j--;
        }
    for(int i=0;i<m-1;i++)
    for(int j=i+1;j<m;j++)

        if(b[i]==b[j])
        {    xoapt(b,m,j);
            j--;
        }
    for(int i=0;i<n;i++)
    for(int j=0;j<m;j++)
    if(a[i]==b[j])
    {d[s++]=a[i]; dem++;}
    nd=dem;
}
void hop(int a[],int b[],int n,int m,int c[],int &nc)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)

        if(a[i]==a[j])
        {    xoapt(a,n,j);
            j--;
        }
    for(int i=0;i<m-1;i++)
    for(int j=i+1;j<m;j++)

        if(b[i]==b[j])
        {    xoapt(b,m,j);
            j--;
        }
    int k=0;
    int dem=0;
    for(int i=0;i<n;i++)
    {
        c[k++]=a[i];
        dem++;
    }
    for(int j=0;j<m;j++)
    {
        bool co=false;
        for(int i=0;i<n;i++)
        {
            if(a[i]==b[j])
            {   
                co=true;
                break;
            }
        if(!co)
        {
            c[k++]=b[j];
            dem++;
        }
        }
    }
    nc=dem;
}
void bu(int a[],int b[],int n,int m)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)

        if(a[i]==a[j])
        {    xoapt(a,n,j);
            j--;
        }
    for(int i=0;i<m-1;i++)
    for(int j=i+1;j<m;j++)

        if(b[i]==b[j])
        {    xoapt(b,m,j);
            j--;
        }
    for(int i=0;i<n;i++)
    {
        bool co=false;
        for(int j=0;j<m;j++)
        {
            if(a[i]==b[j])
        {
            co=true;
            break;
        }
        if(!co)
            cout<<a[i]<<" ";
        }
    }
}
void Xor(int c[],int d[],int nc,int nd)
{
    bu(c,d,nc,nd);
}