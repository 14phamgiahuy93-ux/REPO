# include <iostream>
using namespace std;
#define maxn 100
int tongcs(int a[],int n,int tong=0);
int main ()
{  
    int a[] = {1,2,3,4};
    int n = 4;
    cout << tongcs(a, n); 
    return  0;
}
int tongcs(int a[],int n,int tong)
{
    if(n==0) return tong;
    return tongcs(a,n-1,tong+a[n-1]);
}