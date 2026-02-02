#include<iostream>
using namespace std;
int s=0;
int ktsonguyento(int a,int b)
{   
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
int doixung(int c)
{
{
    int m = c;      
    int rev = 0;  
    while (c > 0)
    {
        rev = rev * 10 + c % 10;
        c = c / 10;
    }
    if (rev == m)
        return 1;  
    else
        return 0;  
}
}
void ktso(int d)
{   int b=0;
    if(d==0) return;
    if(ktsonguyento(d,b)&&doixung(d))
        {cout<<d<<" la so nguyen to can xung"<<endl;
        s++;}
    ktso(d-1);
}
int main()
{
    int n;
    cout<<"Nhap vao n=";cin>>n;
    ktso(n);
    cout<<"Co "<<s<<" so nguyen to can xung";
	return 0;
}