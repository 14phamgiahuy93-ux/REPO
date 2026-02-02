#include<iostream>
using namespace std;
#include<cmath>
main(){
int n,d,m=0,k=0,h;
cout<<"Nhập số nguyên n=";cin>>n;
d=n;
h=n;
for (int i=0;n!=0;i+1)
    {
    if(n%10>=0)
        {
        k++;
        n=n/10;    
        }
    }
cout<<k<<endl;
while(d>0)
{
    m=m+int(pow(d%10,k));
    d=d/10;
}
if(m==h)
cout<<"n là số Armstrong"<<endl;
else
cout<<"n không là số Armstrong "<<endl;
}