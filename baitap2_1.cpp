#include <iostream>
#include<cmath>
using namespace std;

int main() {
    double a,b,c,d,e,f;
    cout<<"Nhập vào hệ số a,b,c:"<<endl;
    cin>>a>>b>>c;
    double delta=b*b -4*a*c;
    if(delta<0){
        cout<<"PT vô nghiệm"<<endl;
    }
    else if(delta==0)
    {
        d=(-b)/(2.0*a);
        cout<<"Nghiệm của pt là:"<<d<<endl;
    }
    else
    {
        e=(-b+sqrt(delta))/2.0*a;
        f=(-b-sqrt(delta))/2.0*a;
        cout<<"Nghiệm của PT là:"<<e<<","<<f<<endl;
    }
    return 0;
}