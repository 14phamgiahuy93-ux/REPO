#include<iostream>
using namespace std;
int main(){
    int a,b,c,d;
cout<<"Chương trình kiểm tra các giá trị đã nhập"<<endl;
cout<<"Nhập 4 số nguyên a,b,c,d:"<<endl;
cin>>a>>b>>c>>d;
int r=1;
if(a!=d&&b!=d&&c!=d)r++;
if(a!=b)r++;
if(c!=b&&c!=a)r++;
cout<<"KQ"<<" "<<r<<endl;
    return 0;
}