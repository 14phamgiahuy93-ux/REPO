#include<iostream>
using namespace std;
#include <ctime>
int main()
{	srand(time(NULL));
	int n,x,mat1=0,mat2=0,mat3=0,mat4=0,mat5=0,mat6=0;
	cout<<"Nhap vao n = ";cin>>n;
	for (int i=1;i<=n;i++)
	{
		x=rand()%7;
		cout<<x<<" ";	
		if (x==1) mat1++;
		if (x==2) mat2++;
		if (x==3) mat3++;
		if (x==4) mat4++;
		if (x==5) mat5++;
		if (x==6) mat6++;
	}
	cout<<"Ket qua: "<<mat1<<" "<<mat2<<" "<<mat3<<" "<<mat4
	<<" "<<mat5<<" "<<mat6;
	cout<<endl;
	return 0;
}