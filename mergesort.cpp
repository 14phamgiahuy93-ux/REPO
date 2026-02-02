# include <iostream>
# include <vector>
using namespace std;
void merge(vector<int>&a,int l,int r)
{
    int mid=(l+r)/2;
    int n1 = mid - l + 1;
    int n2 = r - mid;
    vector<int> L(n1),R(n2);
    for(int i=0;i<n1;i++)
    {
        L[i]=a[i+l];
    }
    for(int i=0;i<n2;i++)
    {
        R[i]=a[mid + 1 + i];
    }
    int i=0,j=0,k=l;// k=0 thì đệ quy sẽ đè lên a[0] đã sắp xếp
    while(i<n1&&j<n2)
    {
        if(L[i]<R[j])
            a[k++]=L[i++];
        else a[k++]=R[j++];
    }
    while(i<n1)
    {
        a[k++]=L[i++];
    }
    while(j<n2)
    {
        a[k++]=R[j++];
    }
}
void MergeSort(vector<int>&a,int l,int r)
{
    if(l<r)
    {
        int m=l+(r-l)/2;
        MergeSort(a,l,m);
        MergeSort(a,m+1,r);
        merge(a,l,r);
    }
}
int main ()
{
    vector <int> a={3,8,10,12,4,6,3,17,5,11};
    int n=10;
    MergeSort(a,0,n-1);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    return 0;
}