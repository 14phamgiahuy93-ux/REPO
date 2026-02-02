#include<iostream>
using namespace std;
#include<cmath>
int main(){
    int choice;
cout<<"Chuong trinh tinh dien tich hinh vuong, hinh chu nhat, hinh tam giac, hinh tron";
do{
    cout<<"Chon dien tich can tinh:"<<endl;
    cout<<"1.Dien tich hinh vuong"<<endl;
    cout<<"2.Dien tich hinh chu nhat"<<endl;
    cout<<"3.Dien tich tam giac"<<endl;
    cout<<"4.Dien tich hinh tron"<<endl;
    cout<<"0.Thoat menu!"<<endl;
    cout<<"Nhap so can chon:";
    cin>>choice;
    switch(choice){
        case 0:{
            cout<<"Thoat Menu, xin cam on!"<<endl;
            break;
        }
        case 1:{
            double a;
            cout<<"Nhap chieu dai canh hinh vuong=";cin>>a;
            double S1=a*a;
            cout<<"Dien tich="<<S1<<endl;
            break;
        }
        case 2:{
            double b,c;
            cout<<"Nhap chieu dai va rong canh hinh chu nhat =";cin>>b>>c;
            double S2=b*c;
            cout<<"Dien tich="<<S2<<endl;
            break;
        } 
        case 3:{
            double d,f;
            cout<<"Nhap chieu cao va canh day hinh tam giac =";cin>>d>>f;
            double S3=(d*f)/2.0;
            cout<<"Dien tich="<<S3<<endl;
            break;
        }
        case 4:{
            double r;
            cout<<"Nhap ban kinh hinh tron =";cin>>r;
            double S4=M_PI*r*r;
            cout<<"Dien tich="<<S4<<endl;
            break;
        }
        default :
            cout<<"Lua chon sai. Nhap lai.";
    cout<<endl;

    }
}
while(choice!=4);
return 0;
}