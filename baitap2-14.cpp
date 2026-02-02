#include<iostream>
using namespace std;
#include <iomanip>
int main(){
double n,a;
int d;
cout<<"Nhap so tien vay=";cin>>n;
cout<<"Nhap thoi gian vay=";cin>>d;
cout<<"Nhap so lai suat=";cin>>a;
double stmd=n/d;
double laisuat=a/12/100;
double T=0;
double noConLai = n;
int thang=1;
cout << fixed << setprecision(2);
while(thang<=d){
    double sotienlai=noConLai*laisuat;
    T=T+(stmd+sotienlai); 
    noConLai=noConLai-(stmd);
    thang++;
}
cout<<"Tong so tien phai tra="<<T<<endl;
    return 0;
}