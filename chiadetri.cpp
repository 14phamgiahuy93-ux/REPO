# include <iostream>
# include <climits>
using namespace std;
#define maxn 100
void tanxuat(int a[],int n)
{
    int n1=n/2;
    int L[maxn]={0};
    int R[maxn]={0};
    int max1=INT_MIN,max2=INT_MIN;
    int k,s;
    for(int i=0;i<n1;i++)
    {
        L[a[i]]++;
        if(max1<L[a[i]])
        {
            max1=L[a[i]];
            k=a[i];
        }
    }
    for(int j=n1;j<n;j++)
    {
        R[a[j]]++;
        if(max2<R[a[j]])
        {
            max2=R[a[j]];
            s=a[j];
        }
    }
    int demK = 0, demS = 0;
    for(int i = 0; i < n; i++)
    {
        if(a[i] == k) demK++;
        if(a[i] == s) demS++;
    }
    if(demK > demS)
        cout << "Phan tu xuat hien nhieu nhat: " << k;
    else
        cout << "Phan tu xuat hien nhieu nhat: " << s;
}
int count(int a[],int l,int r,int x)
{
    if(l>r) return 0;
    int mid=(l+r)/2;
    int dem=(a[mid]==x?1:0);
    return dem+count(a,l,mid-1,x)+count(a,mid+1,r,x);
}
int main ()
{
    int a[maxn]={3,2,3,4,5,6,7,8};
    int n=8;
    int demmax=0,h;
    for(int i=0;i<n;i++)
    {
        int kt=count(a,0,n-1,a[i]);
        if(demmax<kt)
        {
            demmax=kt;
            h=a[i];
        }
    }
    cout<<h;
}