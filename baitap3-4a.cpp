#include <iostream>
using namespace std;
#include <cmath>
double tinhluythua(double x,int n)
{
 return pow(x,n);
}
int main (){ 
    double x;
    int n;
    cout<<"Nhap gia tri x va n=";cin>>x>>n;
    cout<<"Luy thua cua x mu n la="<<tinhluythua(x,n)<<endl;
    return 0;
}