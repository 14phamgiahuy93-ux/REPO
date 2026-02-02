#include<iostream>
using namespace std;
void swap(int &a, int &b)
{
	int temp=a;a=b;b=temp;
}
void sapxep(int a[], int n)
{
	for (int i=0;i<n-1;i++)
	for (int j=i+1;j<n;j++)
	if (a[i]>a[j])
		swap(a[i],a[j]);
}
int gtln(int a[],int n,int k)
{
    int max=0;
    int d=1;
    for (int i=0;i<n;i++)
    {
            if(a[i]>max)
                max=a[i];
    }
    for(int i=n-1;i>-1;i--)
    {
        if(max>a[i])
            d++;
            if(d==k)
                return a[i];

    }
    
}
int main()
{   
    int n, k=4;
    cout<<"Nhap n=";cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        {
            cout<<"Nhap phan tu cho a["<<i<<"]=";
            cin>>a[i];
        }
    sapxep(a,n);
    cout<<"ket qua="<<gtln(a,n,k);
    return 0;
}
