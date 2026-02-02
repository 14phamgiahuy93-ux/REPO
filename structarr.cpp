#include<iostream>
#include<cmath>;
using namespace std;
#define maxn 100
struct point{
    int x;
    int y;
};
void nhap(point P[],int &n);
void dem(point P[],int n);
void capdiemgannhat(point P[],int n);
int main()
{
    int n;
    point P[maxn];
    nhap(P,n);
    dem(P,n);
    capdiemgannhat(P,n);
    return 0;
}
void nhap(point P[],int &n)
{   
    cout<<"Nhap sp diem=";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Nhap toa do cho so thu"<<i<<"=";cin>>P[i].x>>P[i].y;
    }
}
void dem(point P[],int n)
{
    int dem1=0,dem2=0,dem3=0,dem4=0,dem5=0;
    for(int i=0;i<n;i++)
    {
        if(P[i].x>0&&P[i].y>0) dem1++;
        if(P[i].x<0&&P[i].y>0) dem2++;
        if(P[i].x<0&&P[i].y<0) dem3++;
        if(P[i].x>0&&P[i].y<0) dem4++;
        if(P[i].x==0&&P[i].y==0) dem5++;
    }
    cout<<dem1<<" "<<dem2<<" "<<dem3<<" "<<dem4<<" "<<dem5<<endl;
}
double kc(point A,point B)
{
    return sqrt(pow(A.x-B.x,2)+pow(A.y-B.y,2));
}
void capdiemgannhat(point P[],int n)
{   
    point d[100];
    double min=999999;
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
            if(kc(P[i],P[j])<min) 
            {
                min=kc(P[i],P[j]);
                d[0]=P[i];
                d[1]=P[j];
            }
    }
    cout << "Hai diem gan nhau nhat la: "
         << "(" << d[0].x << ", " << d[0].y << ") va ("
         << d[1].x << ", " << d[1].y << ")\n";
    cout << "Khoang cach = " << min << endl;
}
