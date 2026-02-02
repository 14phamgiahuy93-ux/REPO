#include<iostream>
using namespace std;
#include <climits>
#include <cmath>
double canbachai(double n)
{
    if (n<0) return -1.0;
    double l=0,r=n;
    if (n>0&&n<1) r=1.0;
    for(int i=0;i<=100;i++)
    {
        double m=l+(r-l)/2.0;
        if(m*m>n) r=m;
        else l=m;
    }
    return (l + r) / 2.0; 
}
double canbacba(double n)
{
    if (n<0) return -1.0;
    double l=0,r=n;
    if (n>0&&n<1) r=1.0;
    for(int i=0;i<=100;i++)
    {
        double m=l+(r-l)/2.0;
        if(m*m*m>n) r=m;
        else l=m;
    }
    return (l + r) / 2.0; 
}
double giaipt()
{
    double l=INT_MIN,r=INT_MAX;
    for(int i=0;i<=100;i++)
    {
        double m=l+(r-l)/2.0;
        if(pow(m,3)+m-1>0) r=m;
        else l=m;
    }
    return (l + r) / 2.0; 
}
int main ()
{
    //cout<<canbachai(7);
    //cout<<giaipt();
    //cout<<canbacba(-12);
    return 0;
}