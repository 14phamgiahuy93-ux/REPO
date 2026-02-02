#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Nhap n = ";cin>>n;
	long s=0,p;
	for (int i=1;i<=n;i++)
	{
        p=1;
		for (int j=i;j<=2*i;j++)
		p=p*j;
		s=s+p;
	}
	cout<<"Ket qua : "<<s<<endl;
	return 0;
}