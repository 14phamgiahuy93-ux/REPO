#include<iostream>
using namespace std;
int main(){
    double a,b,c,d;
    cout<<"Nhap phan so a=";cin>>a;
    cout<<"Nhap phan so b=";cin>>b;
    cout<<"Nhap phan so c=";cin>>c;
    cout<<"Nhap phan so d=";cin>>d;
    double S=a/b+c/d;
    double S1=(a/b)*(c/d);
    cout<<"Ket qua="<<S1<<endl;
    return 0;
}