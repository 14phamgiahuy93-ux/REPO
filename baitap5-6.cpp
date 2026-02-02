#include <iostream>
using namespace std;
#define maxn 1000
struct ngaysinh{
    int ngay;
    int thang;
    int nam;
};
struct hoso{
    long mnv;
    char hoten[maxn];
    ngaysinh ns;
    long luong;
    long thuong;
    long thuclanh;
};
void nhap(hoso a[],int &n);
void xuat(hoso a[],int n);
void sapxep(hoso a[],int n);
void sapxepmnv(hoso a[],int n);
int main()
{
    int n;
    hoso a[maxn];
    nhap(a,n);
    sapxepmnv(a,n);
    xuat(a,n);
    return 0;
}
void nhap(hoso a[],int &n)
{
    cout<<"Nhap so luong ho so=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap ho thu "<<i+1<<":"<<endl;
        cout<<"Nhap ma nhan vien: ";cin>>a[i].mnv;
        cout<<endl;
        fflush(stdin);
        cout<<"Nhap ho va ten: ";cin.getline(a[i].hoten,maxn);
        cout<<endl;
        cout<<"Nhap ngay thang nam sinh: ";cin>>a[i].ns.ngay>>a[i].ns.thang>>a[i].ns.nam;
        cout<<endl;
        cout<<"Nhap so tien luong = ",cin>>a[i].luong;
        cout<<endl;
        cout<<"Nhap so tien thuong = ",cin>>a[i].thuong;
        cout<<endl;
        a[i].thuclanh=a[i].luong+a[i].thuong;
    }
}
void xuat(hoso a[],int n)
{
    cout<<"Ho so ban vua nhap:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Ho so thu "<<i+1<<":"<<endl;
        cout<<"Ma nhan vien: "<<a[i].mnv<<endl;
        cout<<"Ho va ten: "<<a[i].hoten<<endl;
        cout<<"Ngay thang nam sinh: "<<a[i].ns.ngay<<"/"<<a[i].ns.thang<<"/"<<a[i].ns.nam<<endl;
        cout<<"So tien luong = "<<a[i].luong<<endl;
        cout<<"So tien thuong = "<<a[i].thuong<<endl;
        cout<<"So tien thuc lanh = "<<a[i].thuclanh<<endl;
    }
}
void sapxep(hoso a[],int n){
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(a[i].thuclanh<a[j].thuclanh)
    {
        hoso temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
}
void sapxepmnv(hoso a[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    if(a[i].mnv>a[j].mnv)
    {
        hoso temp=a[i];
        a[i]=a[j];
        a[j]=temp;
    }
}