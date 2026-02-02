#include <iostream>
#include <cstring>
using namespace std;
#define maxn 1000
struct hoso{
    char sobaodanh[100];
    char hoten[100];
    double diemta;
    double diemcb;
    double diemcs;
    double tong;
};
void nhap(hoso a[],int &n);
void dem(hoso a[], int n);
void timthukhoa(hoso a[], int n);
void diem(hoso a[],int n);
void timthisinh(hoso a[],int n);
void sapxep(hoso a[],int n);
void xuat(hoso a[],int n);
int main()
{
    int n;
    hoso a[maxn];
    nhap(a,n);
    sapxep(a,n);
    xuat(a,n);
    return 0;
}
void nhap(hoso a[],int &n)
{
    cout<<"Nhap so thi sinh: ";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap ho thu "<<i+1<<":"<<endl;
        fflush(stdin);
        cout<<"Nhap so bao danh: ";cin>>gets(a[i].sobaodanh);
        cout<<endl;
        fflush(stdin);
        cout<<"Nhap ho va ten: ";cin.getline(a[i].hoten,maxn);
        cout<<endl;
        cout<<"Nhap diem mon Ngoai ngu = ";cin>>a[i].diemta;
        cout<<endl;
        cout<<"Nhap diem mon co ban = ";cin>>a[i].diemcb;
        cout<<endl;
        cout<<"Nhap diem mon co so = ";cin>>a[i].diemcs;
        cout<<endl;
        a[i].tong=a[i].diemta+a[i].diemcs+a[i].diemcb;
    }
}
void diem(hoso a[],int n)
{
    for(int i=0;i<n;i++)
        if(a[i].diemta<5||a[i].diemcb<5||a[i].diemcs<5)
            cout<<a[i].hoten<<endl;
}
void dem(hoso a[], int n)
{
    for(int i=0;i<n;i++)
        if(a[i].diemta>=5&&a[i].diemcb>=5&&a[i].diemcs>=5&&a[i].diemcb+a[i].diemcs>=12)
             cout<<a[i].hoten<<endl;
}
void timthukhoa(hoso a[], int n)
{
    double max=-999999999;
    for(int i=0;i<n;i++)
    if(max<a[i].tong)
    max=a[i].tong;
    for(int i=0;i<n;i++)
    if(max==a[i].tong)
    cout<<a[i].hoten;
}
void timthisinh(hoso a[],int n)
{   
    hoso b;
    fflush(stdin);
    cout<<"Nhap ho ten thi sinh can tim:"; gets(b.hoten);
    for(int i=0;i<n;i++)
    {
        if(strcmp(a[i].hoten,b.hoten)==0)
            {
                cout<<a[i].hoten<<endl;
            }
    }
}
void sapxep(hoso a[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    {
        if(strcmp(a[i].sobaodanh,a[j].sobaodanh)>0)
            {
                hoso temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
    }
}
void xuat(hoso a[],int n)
{
    cout << "\n===== DANH SACH THI SINH =====\n";
    for (int i = 0; i < n; i++)
    {
        cout << "\nThi sinh thu " << i + 1 << ":\n";
        cout << "So bao danh: " << a[i].sobaodanh << endl;
        cout << "Ho va ten: " << a[i].hoten << endl;
        cout << "Diem Ngoai ngu: " << a[i].diemta << endl;
        cout << "Diem Co ban: " << a[i].diemcb << endl;
        cout << "Diem Co so: " << a[i].diemcs << endl;
        cout << "Tong diem: " << a[i].tong << endl;
    }
}