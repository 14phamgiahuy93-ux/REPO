#include<iostream>
using namespace std;
int main()
{
	int n; float x;
	cout<<"Nhap x = ";cin>>x;
	cout<<"Nhap n = ";cin>>n;
	float s=0,tu=1,mau=0;
	for (int i=1;i<=n;i++)
	{
		tu=tu*x; mau=mau+i;	
		s=s+tu/mau;
	}	
	cout<<"Ket qua : "<<s<<endl;
	return 0;
}