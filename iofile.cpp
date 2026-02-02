#include<iostream>
#include <fstream>
#include<ctime>
#include<cstdlib>
using namespace std;
int main()
{
    ofstream fout("D:/c/data.txt");
    if(!fout.is_open())
    {
        cout<<"Khong the mo dc file!";
        return 0;
    }
    srand(time(NULL));
    int n,x;
    cout<<"Nhap n phan tu =";
    cin>>n;
    fout<<n<<endl;
    for(int i=0;i<n;i++)
    {
        x=rand();
        fout<<x<<endl;
    }
    fout.close();
    ifstream fin("D:/c/data.txt");
    if(!fin.is_open())
    {
        cout<<"Khong the mo dc file!";
        return 0;
    }
    int i=0;
    int a[100];
    fin>>n;
    while(i<n)
    {
        fin>>a[i];
        i++;
    }
    for(int i=0;i<n-1;i++)
    for(int j=i+1;j<n;j++)
    {
        if(a[i]>a[j])
        {
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<endl;
    }
    fin.close();
}