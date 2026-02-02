#include <iostream>
using namespace std;
#define maxn 100
struct point{
    int x;
    int y;
};
void nhap(point a[],int &n);
void xuat(point a[], int n);
void dem(point a[], int n);
void dem1(point a[], int n);
int main()
{   
    int n;
    point a[maxn];
    nhap(a,n);
    xuat(a,n);
    dem(a,n);
    return 0;
}
void nhap(point a[],int &n)
{
    cout<<"Nhap so phan tu=";cin>>n;
    for(int i=1;i<=n;i++)
    {
        cout<<"Nhap hoanh do va tung do cho dem thu "<<i<<"=";cin>>a[i].x>>a[i].y;
    }
}
void xuat(point a[], int n)
{
    cout<<"Toa do cac diem cua ban:"<<endl;
    for(int i=1;i<=n;i++)
    cout<<"Diem thu "<<i<<"="<<"("<<a[i].x<<","<<a[i].y<<")"<<endl;
}
void dem(point a[], int n)
{   
    int dem1=0, dem2=0, dem3=0, dem4=0, dem5=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i].x>0&&a[i].y>0) dem1++;
        if(a[i].x<0&&a[i].y>0) dem2++;
        if(a[i].x<0&&a[i].y<0) dem3++;
        if(a[i].x>0&&a[i].y<0) dem4++;
        if(a[i].x==0|a[i].y==0) dem5++;
    }
    cout<<"So diem nam o phan tu thu I ="<<dem1<<endl;
    cout<<"So diem nam o phan tu thu II ="<<dem2<<endl;
    cout<<"So diem nam o phan tu thu III ="<<dem3<<endl;
    cout<<"So diem nam o phan tu thu IV ="<<dem4<<endl;
    cout<<"So diem nam o tren truc toa do ="<<dem5<<endl;
}
void dem1(point a[], int n)
{   
    int dem1=0, dem2=0, dem3=0;
    for(int i=1;i<=n;i++)
    {
        if(3*a[i].x+4*a[i].y==0) dem1++;
        if(3*a[i].x+4*a[i].y<0) dem3++;
        if(3*a[i].x+4*a[i].y>0) dem2++;
    }
    cout<<"So diem nam tren duong thang 3x+4y+1 ="<<dem2<<endl;
    cout<<"So diem nam duoi duong thang 3x+4y+1 ="<<dem3<<endl;
    cout<<"So diem thuoc duong thang 3x+4y+1 ="<<dem1<<endl;
}