#include<iostream>
using namespace std;
void countsort(int a[],int n,int pos[],int count[],int out[])
{
    int sum=0;
    for(int i=0;i<n;i++)
        count[a[i]]++;
    for(int i=0;i<100;i++)
    {
        sum=sum+count[i];
        pos[i]=sum-1;
    }
    for(int i=n-1;i>=0;i--)
    {
        out[pos[a[i]]]=a[i];
        pos[a[i]]--;
    }
}
int main ()
{
    int pos[50]={0},count[50]={0},out[50]={0};
    int a[50]={ 0,3,5,2,6,8,1,0,9,5,8,4,6,10,2,10,2,4,11,9};
    int n=20;
    countsort(a,n,pos,count,out);
    for(int i=0;i<n;i++)
        cout<<out[i]<<" ";
}