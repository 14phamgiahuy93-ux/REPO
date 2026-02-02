#include<iostream>
using namespace std;
void nhapps(int &tu, int &mau);
void tongps(int tu1, int mau1, int tu2, int mau2,int &tu, int &mau);
void hieups(int tu1, int mau1, int tu2, int mau2,int &tu, int &mau);
void tichps(int tu1, int mau1, int tu2, int mau2,int &tu, int &mau);
void thuongps(int tu1, int mau1, int tu2, int mau2,int &tu, int &mau);
void xuatps(int tu, int mau);// toi gian phan so
int main()
{
	int tu1,mau1,tu2,mau2,tu,mau;
	cout<<"Nhap vao phan so thu nhat:\n";
	nhapps(tu1,mau1);
	cout<<"Nhap vao phan so thu hai :\n";
	nhapps(tu2,mau2);
	tongps(tu1,mau1,tu2,mau2,tu,mau); xuatps(tu,mau);	
//	hieups(tu1,mau1,tu2,mau2,tu,mau); xuatps(tu,mau);	
//	tichps(tu1,mau1,tu2,mau2,tu,mau); xuatps(tu,mau);
//	thuongps(tu1,mau1,tu2,mau2,tu,mau); xuatps(tu,mau);	
	cout<<endl;
	return 0;
}
void nhapps(int &tu, int &mau)
{
	cout<<"Nhap tu so  : ";cin>>tu;
	cout<<"Nhap mau so : ";cin>>mau;
}
void tongps(int tu1, int mau1, int tu2, int mau2,int &tu, int &mau)
{
	tu=tu1*mau2+tu2*mau1;
	mau=mau1*mau2;
}
int UCLN(int a, int b)
{
	int r=a%b;
	while (r!=0)
	{
		a=b;
		b=r;
		r=a%b;
	}	
	return b;
}
void xuatps(int tu, int mau)
{
	int uc=UCLN(tu,mau);
	tu=tu/uc;
	mau=mau/uc;
	cout<<"Phan so "<<tu<<"/"<<mau<<endl;
}