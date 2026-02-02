#include<iostream>
using namespace std;
struct ngaysinh{
    int ngay;
    int thang;
    int nam;
};
struct hoso{
    char hoten[32];
    ngaysinh ns;
    long luong;
    long thuong;
    long thuclanh;
};
void nhap(hoso hs[],int &n)
{   cout<<"Nhap so ho so=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap ho so thu "<<i<<":";
        cout<<"Nhap ho ten:";fflush(stdin);gets(hs[i].hoten);
        cout<<"Nhap ngay thang nam sinh:";cin>>hs[i].ns.ngay>>hs[i].ns.thang>>hs[i].ns.nam;
        cout<<"Nhap luong:";cin>>hs[i].luong;
        cout<<"Nhap thuong:";cin>>hs[i].thuong;  
        hs[i].thuclanh=hs[i].luong+hs[i].thuong;
    }
}
void xuathoso(hoso hs[],int n)
{   
    for(int i=0;i<n;i++)
    {
        cout<<"Ho ten:";puts(hs[i].hoten);
        cout<<"Ngay thang nam sinh:"<<hs[i].ns.ngay<<" "<<hs[i].ns.thang<<" "<<hs[i].ns.nam;
        cout<<"Luong="<<hs[i].luong;
        cout<<"Thuong="<<hs[i].thuong;
        cout<<"Thuc lanh="<<hs[i].thuclanh;
    }
}
void hoanvi(hoso &a,hoso &b)
{
        hoso temp =a;
        a=b;
        b=temp;
}
void sapxepgiam(hoso hs[],int n)
{
    for(int i=0;i<n-1;i++)
    for(int j=i+1;i<n;j++)
        if(hs[i].thuclanh<hs[j].thuclanh)
            hoanvi(hs[i],hs[j]);
}
int main()
{   
    int n;
    hoso hs[100];
    nhap( hs,n);
    xuathoso( hs,n);
    sapxepgiam(hs,n);
    return 0;
}