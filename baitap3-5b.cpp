#include <iostream>
using namespace std;
int dayso(int a)
{
    if(a==1||a==2) return 1;
    return (a-1)*dayso(a-2)+dayso(a-1);
}
int main(){
    int n;
	cout<<"Nhap vao so n = ";cin>>n;
	cout<<"Ket qua  : "<<dayso(n);
	cout<<endl;

    return 0;
}