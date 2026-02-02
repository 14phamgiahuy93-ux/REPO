#include<iostream>
using namespace std;
void nhapmang(char a[],int &n);
void dem(char a[], int n);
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
int main()
{   
    int d=1,s=0,n,max=0;
    char a[100];int b[100];
    nhapmang(a,n);
    dem(a,n);//4.15a
    for(int i=0;i<n;i++)
        cout<<"Ma ASCII cua a[" << i << "] = "<<toascii(a[i])<<" ";//4.15b
    a[0]=toupper(a[0]);
    for(int i=0;i<n;i++)
    {   
        if(isspace(a[i]))
            a[i+1]=toupper(a[i+1]);  
    }//4.15c

     for(int i=0;i<n;i++)
        {
        if(isalnum(a[i]))
            s++;
        if(isspace(a[i]))
            { d++;
              cout<<s<<endl;
              s=0;
            }
        }
    cout<<s;//4.15e
    cout<<d;//4.15d
    for(int i=0;i<n;i++)
    {   cout<<a[i];
        if(isspace(a[i]))
            break;
    }//4.16a
    for(int i=n;i>0;i--)
    {   cout<<a[i];
        if(isspace(a[i]))
            break;
    }//4.16a
    for(int i=0;i<n;i++)
        {
        if(isalnum(a[i]))
            s++;
        if(isspace(a[i]))
            { 
              max=s;
              s=0;
            }
        }
    if(max<s)
        max=s;
    cout<<max;//4.16b
    for(int i=0;i<n;i++)
        b[i]=toascii(a[i]);
    sapxep(b,n);
    cout << "\nKy tu theo thu tu tang dan: ";
    for (int i=0; i<n; i++)
        cout << (char)b[i] << " "; // In lại ký tự

    cout << "\nMa ASCII tuong ung: ";
    for (int i=0; i<n; i++)
        cout << b[i] << " ";//4.16c
    return 0;
}
void nhapmang(char a[],int &n)
{
    cout<<"Nhap so phan tu=";cin>>n;
    cin.ignore();
    for(int i=0;i<n;i++)
        {    
            cout<<"Nhap phan tu a["<<i<<"]=";     
            fflush(stdin);
            a[i] = cin.get();
        }
}
void dem(char a[], int n)
{
    int d=0,s=0;
    for(int i=0;i<n;i++)
    {
        if(islower(a[i]))
             d++;
        if(isupper(a[i]))
            s++;
    }
    cout<<"So luong chu thuong="<<d<<" "<<"So luong chu hoa="<<s<<endl;
}