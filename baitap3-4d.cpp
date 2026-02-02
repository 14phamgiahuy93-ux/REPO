#include <iostream>
using namespace std;
#include<cmath>
double tong(int n)
{
    int k=1;
    double g=0;
    while (k<=n)
    {
        g=sqrt(2+g);
        k++;
    }
    return g;
}
int main() {
    int a;
    cout<<"Nhap so a=";cin>>a;
    cout<<"Tong n can bac 2 cua 2 la="<<tong(a)<<endl;
    return 0;
}