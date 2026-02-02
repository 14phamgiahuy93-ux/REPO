#include<iostream>
using namespace std;
int main(){
    int a,b,c,a2,b2,c2;
    cout<<"Nhập vào các giá trị nguyên cho hệ pt:"<<endl;
    cin>>a>>b>>c>>a2>>b2>>c2;
    double D=(a*b2)-(a2*b);
    double Dx=(c*b2)-(c2*b);
    double Dy=(a*c2)-(a2*c);
    if(D!=0){
        double x= Dx/float(D);
        double y=Dy/float(D);
        cout<<"Nghiệm của hệ pt là:"<<x<<" "<<y<<endl;
    }
    else if(D==0)
    {
        cout<<"Hệ pt có vô số nghiệm!"<<endl;
    }
    else if(D==0 && (Dx!=0||Dy!=0)){
        cout<<"Pt vô nghiệm"<<endl;
    }
    return 0;
}