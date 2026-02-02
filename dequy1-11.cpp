#include <iostream>
#include <cmath>
using namespace std;
void tong(int a,int b,int *p,int*s)
{
    if(b<a) return ;
    if(b%2==0) *p=*p+b; if(b%2!=0) *s=*s+b;
    tong(a,b-1,p,s);
}
int songuyento(int n)
{
    if(n<2) return 0;
    int k= sqrt(n);
    for(int i=2;i<=k;i++)
    {
        if(n%i==0) return 0;
    }
    return 1;
}
void tongsnt(int a,int b,int *p)
{
    if(b<a) return;
    if(songuyento(b)) *p=*p+b;
    tongsnt(a,b-1,p);
}
int nhan(int a,int b,int tong=0)
{
    if(b==0) return tong;
    return nhan(a,b-1,tong+a);
}
int main()
{
    int tongChan = 0;
    int tongLe = 0;
    int tongSnt=0;
    tong(1,10,&tongChan,&tongLe);
    tongsnt(1,7,&tongSnt);
    cout << "Tong chan = " << tongChan << endl;
    cout << "Tong le = " << tongLe << endl;
    cout << "Tong snt= " << tongSnt << endl;
    return 0;
}