#include <iostream>
#include <climits>
#define maxn 100
using namespace std;
struct so{
    int gt;
    int l,r;
};
so maxmid(int a[],int l,int r)
{
    so b;
    int mid=(r+l)/2;
    int sum = 0; 
    int leftMax = INT_MIN; 
    for(int i = mid; i >= l; i--)
    {
        sum += a[i];
        if(leftMax<sum)
        {
            leftMax=sum;
            b.l=i;
        }
    } 
    sum = 0; 
    int rightMax = INT_MIN; 
    for(int i = mid + 1; i <= r; i++) 
    { 
        sum += a[i];
        if(rightMax<sum)
        {
            rightMax=sum;
            b.r=i;
        }
    }
    b.gt =leftMax +rightMax ;
    return b;
}
so maxl(int a[],int l,int mid)
{
    so s;
    s.l=l;
    int max=INT_MIN,tong=0;
    for(int i=l;i<=mid;i++)
    {
        tong=tong+a[i];
        if(max<tong){
            max=tong;
            s.r=i;
        }
    }
    s.gt=max;
    return s;
}
so maxr(int a[],int r,int mid)
{
    so h;
    h.l=mid+1;
    int max=INT_MIN,tong=0;
    for(int i=mid+1;i<=r;i++)
    {
        tong=tong+a[i];
        if(max<tong)
        {
            max=tong;
            h.r=i;
        }
    }
    h.gt=max;
    return h;
}
so maxcon(int a[],int l,int r)
{
    int mid=(l+r)/2;
    so giua = maxmid(a, l, r);
    so trai = maxl(a, l, mid);
    so phai = maxr(a, r, mid);
    if(trai.gt >= phai.gt&& trai.gt >= giua.gt)
        return trai;
    else if(phai.gt >= trai.gt && phai.gt >= giua.gt)
        return phai;
    else
        return giua;

}
int main ()
{
    int a[] = {3, 1, -100, 4};
    int n = 4;

    so kq = maxcon(a, 0, n-1);

    cout << "Tong lon nhat = " << kq.gt << endl;
    cout << "Day con lien tiep lon nhat: ";

    for(int i = kq.l; i <= kq.r; i++)
        cout << a[i] << " ";
    
    return 0;
}
/*so maxcon(int a[], int l, int r)
{
    if(l == r)        // ✅ base case
        return { a[l], l, r };

    int mid = (l + r) / 2;

    so trai = maxcon(a, l, mid);        // ✅ đệ quy trái
    so phai = maxcon(a, mid + 1, r);    // ✅ đệ quy phải
    so giua = maxmid(a, l, r);  
*/


