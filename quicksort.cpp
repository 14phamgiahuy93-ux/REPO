# include <iostream>
# include <vector>
using namespace std;
void swap(int &a,int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
int quicksort( vector<int> &a, int l,int r)
{
    int i=l;
    int j=r;
    while(i<j)
    {
        while(a[i]<=a[l]&&i<r) i++;
        while(a[j]>a[l]&&j>l) j--;
        if(i<j) swap(a[i],a[j]);
    }
    swap(a[j],a[l]);
    if(l<(j-1)) quicksort(a,l,j-1);
    if(j+1<r) quicksort(a,j+1,r);
}
int main ()
{
    vector <int> a={3,8,10,12,4,6,3,17,5,11};
    int n=10;
    quicksort(a,0,9);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    return 0;
}