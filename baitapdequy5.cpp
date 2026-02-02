# include <iostream>
#include <climits>
using namespace std;
#define maxn 100
int maxcs(int a[],int n,int max=INT_MIN);
int mincs(int a[],int n);
int main ()
{
    int a[] = {3, 7, 2, 9, 5};
    int n = 5;
    cout << maxcs(a, n)<<endl;
    cout<< mincs(a,n);
    return 0;
}
int maxcs(int a[],int n,int max)
{
    if(n==0) return max;
    if(max<a[n-1]) max=a[n-1];
    return maxcs(a,n-1,max);
}
int mincs(int a[],int n)
{
    if(n==1) return a[0];
    int m= mincs(a,n-1);
    return (m>a[n-1])?a[n-1]:m;
}