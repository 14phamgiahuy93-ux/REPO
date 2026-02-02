#include <iostream>
#include <cmath>
using namespace std;
#define maxn 1000
void nhap(int a[],int &n);
void xuat(int a[],int n);
int tongpt(int a);
void tongptmang(int a[], int n);
double Tbc(int a[],int n);
int songuyento(int a);
int sochinhphuong(int a);
void sapxepnt(int a[],int n);
void biendoi(int a[],int n);
void timtapcon(int a[], int n);
int main()
{
    int n;
    int a[maxn];
    nhap(a,n);
    //tongptmang(a,n);
    //xuat(a,n);
    //cout<<Tbc(a,n)<<" ";
    //sapxepnt(a,n);
    biendoi(a,n);
    //xuat(a,n);
    return 0;
}
void nhap(int a[],int &n)
{
    cout<<"Nhap so phan tu=";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap phan tu a["<<i<<"]=";
        cin>>a[i];
    }
}
void xuat(int a[],int n)
{
     for(int i=0;i<n;i++)
     cout<<"Phan tu a["<<i<<"]="<<a[i];
}
int tongpt(int a)
{
    int s=0;
    while(a>0)
    {
        s=s+a%10;
        a=a/10;
    }
    return s;

}
void tongptmang(int a[], int n)
{
    cout<<"Tong chu so cua tung so:";
    for(int i=0;i<n;i++)
            cout<<tongpt(a[i])<<" ";
}
double Tbc(int a[],int n)
{
    int tong=0,dem=0;
    for(int i=0;i<n;i++)
    {
        tong=tong+a[i];
        dem++;
    }
    double t=tong/dem*1.0;
    return t;
}
int songuyento(int a)
{
    if(a<2)return 0;
    int k=sqrt(a);
    for(int i=2;i<=k;i++)
    if(a%i==0)return 0;
    return 1;

}
int sochinhphuong(int a)
{
    int k=sqrt(a);
    if(k*k==a) return 1;
}
int sohoanchinh(int n)
{   int tong=0;
    for(int i=1;i<=n/2;i++)
    if(n%i==0) tong=tong+i;
    if(tong==n) return 1;
}
void dem(int a[],int n)
{
    int dem=0,dem1=0,dem2=0;
    for(int i=0;i<n;i++)
    {
        if(songuyento) dem++;
        if(sochinhphuong)dem1++;
        if(sohoanchinh)dem2++;
    }
    cout<<dem<<" "<<dem1<<" "<<dem2;
}
int sodaonguoc(int n)
{
    int s=0;
    while(n>0)
    {
        s=s*10+n%10;
        n=n/10;
    }
    if(s==n) return n;
}
void sodaonguocnt(int a[],int n)
{
    for(int i=0; i<n ;i++)
    {
        if(songuyento(a[i])&&songuyento(sodaonguoc(a[i])))
            cout<<a[i]<<" ";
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
int demcapsonguyento(int a[],int n)
{
    int dem=0;
    for(int i=0; i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(Ucln(a[i],a[j])==1) dem++;
    return dem;
}
int demsonguyentodoixung(int a[],int n)
{
    int dem=0;
    for(int i=0; i<n-1;i++)
    {
        int u=a[i];
        int v=a[i];
        while(!songuyento(u)) u++;
        while(!songuyento(v)&&v>2)v--;
        if(u+v==2*a[i]) dem++;
    }
    return dem;
}
//4.2
void sapxep(int a[],int n)
{
    for(int i=0; i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(a[i]>a[j])
    {
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
}
void timgtk(int a[],int n,int k)
{
    sapxep(a,n);
    int d=0;
    for(int i=n-1; i>0;i--)
    {
        if(a[i]>a[i-1])
        d++;
        if(d==k)
        {
            cout<<a[i];
            break;  
        }
    }
}
void sapxepnt(int a[],int n)
{
    for(int i=0; i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(songuyento(a[i])&&!songuyento(a[j]))
    {
        int temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
}
void biendoi(int a[],int n)
{
    for(int i=0; i<n;i++)
    {
        if(songuyento(a[i])) 
            cout<<a[i]<<endl;
        else 
        {
            int u=a[i];
            while(!songuyento(u)&&u>2) u--;
            cout<<u<<endl;
        }
    }
}
//4.4abc
void timtapcon(int a[], int n)
{
    int d[maxn],dem=1;int max=1;
    int batdau = 0, ketthuc = 0;
    for(int i=0; i<n-1;i++)
    {
        if((a[i]<a[i+1]))
            dem++;
        else
        {
            if (dem > max)   // cập nhật nếu dãy hiện tại dài hơn dãy dài nhất
            {
                max = dem;
                ketthuc = i;
                batdau = i -dem+1;
            }
            dem = 1;
        }  
    }
     if (dem > max)
    {
        max = dem;
        ketthuc = n - 1;
        batdau = n-1-dem+1;
    }

    // lưu tập con vào mảng d[]
    int k = 0;
    for (int i = batdau; i <= ketthuc; i++)
        d[k++] = a[i];

    // in ra kết quả
    cout << "Tap con tang dai nhat: ";
    for (int i = 0; i < k; i++)
        cout << d[i] << " ";

    cout << "\nDo dai = " << max << endl;
}
int dempt(int a[],int n,int m)
{   int dem=0;
    for (int i = 0; i<n-1; i++)
    for(int j=i+1;j<n;j++)
        if(a[i]+a[j]==m) dem++;
    return dem;
}
int dk(int a[],int n)
{
    int max=-99999999;
    for (int i = 0; i<n-1; i++)
    for(int j=i+1;j<n;j++)
        if(0<=i&&i<=j&&j<=n-1)
            if(max<a[j]-a[i])
                max=a[j]-a[i];
    return max;

}
//4.3a
void xoapt(int a[],int &n,int k)
{
    for(int i=k;i<n;i++)
    a[i]=a[i+1];
    n--;
}
int giao(int a[],int b[],int n,int k,int d[])
{
    int dem=0;
    for(int i=0;i<n-1;i++)
        if(a[i]==a[i+1]) 
            {
                xoapt(a,n,i+1);
                i--;
            }
    for(int j=0;j<k-1;j++)
        if(b[j]==b[j+1]) 
        {   
            xoapt(b,k,j+1);
            j--;
        }
    for(int i=0;i<n;i++)
        for(int j=0;j<k;j++)
            if(a[i]==b[j])
            {   
                d[dem++]=a[i];
                break;
            }
    return dem;

}
//4.3b
int hop(int a[],int b[],int n,int k,int d[])
{
    int m=0,dem=0;
    for(int i=0;i<n-1;i++)
        if(a[i]==a[i+1]) 
            {
                xoapt(a,n,i+1);
                i--;
            }
    for(int j=0;j<k-1;j++)
        if(b[j]==b[j+1]) 
        {   
            xoapt(b,k,j+1);
            j--;
        }
    for(int i=0;i<n;i++)
    {
        d[m++]=a[i];
        dem++;
    }
    for (int j = 0; j < k; j++)
    {
        bool co = false;
        for (int i = 0; i < n; i++)
            if (b[j] == a[i])
            {
                co = true;
                break;
            }
        if (!co)
        {
            d[m++] = b[j];
            dem++;
        }
    }
    return dem;
}
void AtruB(int a[],int b[],int n,int k)
{
    for(int i=0;i<n-1;i++)
        if(a[i]==a[i+1]) 
            {
                xoapt(a,n,i+1);
                i--;
            }
    for(int j=0;j<k-1;j++)
        if(b[j]==b[j+1]) 
        {   
            xoapt(b,k,j+1);
            j--;
        }
    for(int i=0;i<n;i++)
    {   bool co=false;
        for(int j=0;j<k;j++)
            if(a[i]==b[j])
                {
                    co=true;
                    break;
                }
        if (!co)
         cout<<a[i]<<" ";
    }
}
void AxorB(int a[],int b[],int n,int k)
{
    int c[maxn],d[maxn];
    for(int i=0;i<n-1;i++)
        if(a[i]==a[i+1]) 
            {
                xoapt(a,n,i+1);
                i--;
            }
    for(int j=0;j<k-1;j++)
        if(b[j]==b[j+1]) 
        {   
            xoapt(b,k,j+1);
            j--;
        }
    int nc=giao(a,b,n,k,c);
    int nd=hop(a,b,n,k,d);
    AtruB(d,c,nd,nc);
}
int tich(int a[],int n)
{
    int max=-9999999;
    for(int i=0;i<n-2;i++)
    for(int j=i+1;j<n-1;j++)
    for(int e=j+1;e<n;e++)
    {
        int tich=a[i]*a[j]*a[e];
        if(tich>max)
            max=tich;
    }
    return max;
}
int sophantu(int a[],int n)
{
    int dem=n;
    for(int i=0; i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(a[i]==a[j])
            {   
                dem--;
                break;
            }
        }
    }
    return dem;
}
int tanxuat(int a[],int n)
{
    int max=-99999999;
    int c[maxn]={0};
    for(int i=0;i<n;i++)
    {           
        c[a[i]]++;
        if(max<c[a[i]])
            max=c[a[i]];
    }
    return max;
}
//4.7
void xoasonguyento(int a[],int n)
{
    for(int i=0; i<n;i++)
    {   
        if(songuyento(a[i]))
        {   xoapt(a,n,i);
            i--;
        }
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
void thempt(int a[],int &n,int k, int s)
{
    for(int i=n;i>k;i--)
    {
        a[i]=a[i-1];
    }
    a[k]=s;
    n++;
}
void themsont(int a[],int n)
{
    for(int i=0; i<n;i++)
    if(songuyento(a[i]))
    {
        int d=tongchuso(a[i]);
        thempt(a,n,i+1,d);
        i++;
    }
}
//4.8
int tongbien(int a[maxn][maxn],int n)
{
    int tong=0;
    for(int i=0;i<n;i++)
        tong=tong+a[0][i]+a[n-1][i];
    for(int i=1;i<n-1;i++)
        tong=tong+a[i][1]+a[i][n-1];
    return tong;
}
int tongcheochinh(int a[maxn][maxn],int n)
{   int tong=0;
    for(int i=0;i<n;i++)
    tong=tong+a[i][i];
    return tong;
}
int tongcheophu(int a[maxn][maxn],int n)
{   int tong=0;
    for(int i=0;i<n;i++)
    tong=tong+a[i][n-1-i];//j+i=n-1
    return tong;
}
int tamgiactren(int a[maxn][maxn],int n)
{
    int tong=0;
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    tong=tong+a[i][j];
    return tong;
}
int tamgiacduoi(int a[maxn][maxn],int n)
{
    int tong=0;
    for(int i=1;i<n;i++)
    for(int j=0;j<i;j++)
    tong=tong+a[i][j];
    return tong;
}
//4.9
int tongmang(int a[maxn][maxn],int n,int m)
{
    int tong=0;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    {
        tong=tong+a[i][j];
    }
    return tong;
}
int soArmstrong(int n)
{
    int dem=0;
    int s=0;
    int d=n,g=n;
    while(d>0)
    {   
        dem++;
        d=d/10;
    }
    while(n>0)
    {
        s=s+pow(n%10,dem);
        n=n/10;
    }
    if(s==g) return 1;
}
int tongmang(int a[maxn][maxn],int n,int m)
{
    int dem=0;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    if(soArmstrong(a[i][j]))
        dem++;
        return dem;
}
int maxnt(int a[maxn][maxn],int m,int n)
{
    int max=-1;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    if(songuyento(a[i][j])&&max<a[i][j])
        max=a[i][j];
    return max;
}
int minnt(int a[maxn][maxn],int m,int n)
{
    int min=99999999;
    for(int i=0;i<m;i++)
    for(int j=0;j<n;j++)
    if(songuyento(a[i][j])&&min>a[i][j])
        min=a[i][j];
    return min;
}
void tongdong(int a[maxm][maxn],int m,int n)
{
    int tong=0;
    for(int i=0;i<m;i++)
    {
        tong=0;
        for(int j=0;j<n;j++)
            tong=tong+a[i][j];
        cout<<tong<<" ";
    }
}
void tongcot(int a[maxm][maxn],int m,int n)
{
    int tong=0;
    for(int j=0;j<n;j++)
    {
        tong=0;
        for(int i=0;i<m;i++)
            tong=tong+a[i][j];
        cout<<tong<<" ";
    }
}
//4.10
int maxdong(int a[maxn][maxn],int m,int n)
{
      int max1=-9999999;
    for(int i=0;i<m;i++)
    {
        int min=9999999;
        for(int j=0;j<n;j++)
            if(min>a[i][j])
            {      
                min=a[i][j];
            }
        if(max1<min)
            max1=min;
    }
    return max1;
}
int mincot(int a[maxn][maxn],int m,int n)
{
    int min=9999999;
    for(int j=0;j<n;j++)
    {
        int max=-9999999;
        for(int i=0;i<m;i++)
            if(max<a[i][j])
            {      
                max=a[i][j];
            }
        if(min>max)
            min=max;
    }
    return min;
}
void thaythe(int a[maxn][maxn], int m, int n, int b[maxn])
{
    int k = 0;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            b[k++] = a[i][j];
    for(int i=0; i<m*n;i++)
        b[i]=tongchuso(b[i]);
    for (int i = 0; i < m * n; i++)
        a[i / n][i % n] = b[i];
}
//4.11
void sapxep2chieudong(int a[maxn][maxn], int m, int n)
{
    for (int i = 0; i < m; i++)
    {   for (int j = 0; j < n-1; j++)
            for (int k = j+1; k<n; k++)
                if(a[i][j]>a[i][k])
                {
                    int temp=a[i][j];
                    a[i][j]=a[i][k];
                    a[i][k]=temp;
                }
    }
}
void sapxep2chieucot(int a[maxn][maxn], int m, int n)
{
    for (int j = 0; j < n; j++)
    {   for (int i = 0; i < m-1; i++)
            for (int k = i+1; k<m; k++)
                if(a[i][j]>a[k][j])
                {
                    int temp=a[i][j];
                    a[i][j]=a[k][j];
                    a[k][j]=temp;
                }
    }
}
void sapxeptoanmatran(int a[maxn][maxn], int m, int n)
{   int b[m*n];
    int k = 0;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            b[k++] = a[i][j];
    sapxep(b,m*n);
    k=0;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            a[i][j]=b[k++];

}
//4.12
void tongMatran(int a[maxn][maxn], int b[maxn][maxn], int c[maxn][maxn], int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            c[i][j] = a[i][j] + b[i][j];
}

// (b) Tính tích 2 ma trận (quy tắc nhân ma trận)
void tichMatran(int a[maxn][maxn], int b[maxn][maxn], int c[maxn][maxn], int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            c[i][j] = 0;
            for (int k = 0; k < n; k++)
                c[i][j] += a[i][k] * b[k][j];
        }
}

// (c) Tạo ma trận c bằng a[i][j] * (max của dòng i trong b)
void nhanMaxDong(int a[maxn][maxn], int b[maxn][maxn], int c[maxn][maxn], int n)
{
    for (int i = 0; i < n; i++)
    {
        int maxB = b[i][0];
        for (int j = 1; j < n; j++)
            if (b[i][j] > maxB)
                maxB = b[i][j];

        for (int j = 0; j < n; j++)
            c[i][j] = a[i][j] * maxB;
    }
}