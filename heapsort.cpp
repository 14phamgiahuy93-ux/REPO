# include <iostream>
# include <vector>
using namespace std;
void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
void heapy(vector<int>&a,int i,int n)
{
    int l=2*i+1,r=2*i+2,imax=l;
    if(l>n-1) return;
    if(r<n&&a[r]>a[l]) imax=r;
    if(a[imax]>a[i])
    {
        swap(a[i],a[imax]);
        heapy(a,imax,n);
    }
    else return;
}
void heapsort(vector<int>&a,int n)
{
    for(int i=n/2-1;i>=0;i--)
    {
        int j=2*i+1;
        if(a[j]<a[j+1]&&j+1<n) j=j+1;
        if(a[i]<a[j])
        {
            swap(a[i],a[j]);
            heapy(a,j,n);
        }
    }
    while(n>1)
    {
        swap(a[0],a[n-1]);
        n--;
        heapy(a,0,n);
    }
}
int main ()
{
    vector <int> a={3,8,10,12,4,6,3,17,5,11};
    int n=10;
    heapsort(a,10);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    return 0;
}