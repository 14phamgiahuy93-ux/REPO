#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Nhập vào giá trị nguyên dương cho 3 cạnh của tam giác:"<<endl;
    cin>>a>>b>>c;
    if((a*a==b*b+c*c)||(b*b==a*a+c*c)||(c*c==b*b+a*a))
    cout<<"Đây là tam giác vuông"<<endl;
    else if((a==b)||(b==c)||(c==a))
    cout<<"Đây là tam giác cân"<<endl;
    else if((a<=0)||(b<=0)||(c<=0)||(a+b<=c)||(a+c<=b)||(c+b<=a))
    cout<<"Đây ko phải là 1 tam giác hợp lệ"<<endl;
    else
    cout<<"Đây là tam giác thường";
    return 0;
}