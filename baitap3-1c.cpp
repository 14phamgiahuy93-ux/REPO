#include<iostream>
using namespace std;
int s=0;
int ktsonguyento(int &a)
{   int b=0;
    for (int i=1;i<=a;i++)
       {
        if(a%i==0)
            b++;
       }    
    if(b==2)
        return 1;
    else if(b!=2)
        return 0;
}
void ktso(int d)
{
    if(d==0) return;
    if(ktsonguyento(d))
        {cout<<d<<" la so nguyen to"<<endl;
        s++;}
    else    
        cout <<d<< " ko la so nguyen to" << endl;
    ktso(d-1);
}
int main()
{
    int n;
    cout<<"Nhap vao n=";cin>>n;
    ktso(n);
    cout<<"Co "<<s<<" so nguyen to";
	return 0;
}