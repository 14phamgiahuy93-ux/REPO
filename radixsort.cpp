#include<iostream>
using namespace std;
void countsort(int a[],int n,int exp,int pos[],int count[],int out[])
{
    int sum=0;
    for(int i = 0; i < 10; i++)
        count[i] = 0;
    for(int i=0;i<n;i++)
        count[(a[i]/exp)%10]++;
    for(int i=0;i<10;i++)
    {
        sum=sum+count[i];
        pos[i]=sum-1;
    }
    for(int i=n-1;i>=0;i--)
    {
        out[pos[(a[i]/exp)%10]]=a[i];
        pos[(a[i]/exp)%10]--;
    }
    for(int i=0;i<n;i++)
    {
        a[i]=out[i];
    }
}
void radixsort(int a[],int n,int pos[],int count[],int out[])
{
    int max=a[0];
    for(int i=0;i<n;i++)
    {
        if(max<a[i])
            max=a[i];
    }
    for(int exp=1;max/exp>0;exp*=10)
    {
        countsort(a,n,exp,pos,count,out);
    }
}
int main ()
{
    int pos[50]={0},count[50]={0},out[50]={0};
    int a[50]={ 0,3,5,2,6,8,1,0,9,5,8,4,6,10,2,10,2,4,11,9};
    int n=20;
    radixsort(a,n,pos,count,out);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
}