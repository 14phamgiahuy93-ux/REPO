#include <iostream> 
#include <cmath>
using namespace std;
#define maxn 1000
void NhapMang1C(int a[] ,int &n);
void XuatMang1C(int a[], int n);
int songuyento(int n);
void InSoNguyenTo(int a[],int n);
void SoChiaHetCho3(int a[],int n);
void ThemX(int a[], int &n, int k, int s);
void Xuat(int a[],int n);
int main()
{
    int a[maxn];
    int s;
    int k;
    int m;
    cout<<"Ho ten: Pham Gia Huy"<<endl;
    cout<<"MaSv: 3125410063"<<endl;
    NhapMang1C(a,s);
    XuatMang1C(a,s);
    InSoNguyenTo(a,s);
    SoChiaHetCho3(a,s);
    cout<<"Nhap gia tri can them vao dau mang=";cin>>m;
    ThemX(a,s,k,m);
    Xuat(a,s);
    return 0;
}
void NhapMang1C(int a[] ,int &n)
{
    cout<<"Ham nhap mang mot chieu cac so nguyen"<<endl;
    cout<<"Nhap so phan tu cho mang = ";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap phan tu a["<<i<<"]=";cin>>a[i];
    }
}
void XuatMang1C(int a[], int n)
{
    cout<<"Ham xuat mang mot chieu cac so nguyen"<<endl;
    for(int i=0;i<n;i++)
        cout<<"a["<<i<<"]="<<a[i]<<endl;
}
int songuyento(int n)
{
    if(n<2) return 0;
    int k=sqrt(n);
    for(int i=2;i<=k;i++)
        if(n%i==0) return 0;
    return 1;
}
void InSoNguyenTo(int a[],int n)
{
    int dem=0;
    cout<<"Ham in va dem so nguyen to"<<endl;
    for(int i=0;i<n;i++)
        if(songuyento(a[i]))
            {
                cout<<a[i]<<endl;
                dem++;
            }
    cout<<"Co "<<dem<<" so nguyen to"<<endl;
}
void SoChiaHetCho3(int a[],int n)
{
    int dem=0;
    int tong=0;
    cout<<"Ham dem va tinh tong cac so chia het cho 3"<<endl;
    for(int i=0;i<n;i++)
        if(a[i]%3==0)
        {
            dem++;
            tong=tong+a[i];
        }
    cout<<"Co "<<dem<<" so chia het cho 3"<<endl;
    cout<<"Tong cac so chia het cho 3 = "<<tong<<endl;
}
void ThemX(int a[], int &n, int k, int s)
{
    k=0;
    for(int i=n;i>k;i--)
    {
        a[i]=a[i-1];
    }
    a[k]=s;
    n++;
}
void Xuat(int a[],int n)
{
    cout<<"Mang cua ban la:"<<endl;
    for(int i=0;i<n;i++)
    cout<<"Phan tu a["<<i<<"]="<<a[i]<<endl;
}

