#include<iostream>
#include <fstream>
#include <cstring>
using namespace std;
int tho2(ifstream &fin) // bai 4.3
{
    int dem=0;
    char x[100];
    while(!fin.eof())
    {
        if(fin.getline(x,100))
            dem++;
    }
    return dem;
}
int main ()
{
    ifstream fin("D:/c/thocopy.txt");
    cout<<tho2(fin);
    fin.clear();
    fin.seekg(0);
    fin.close();
    return 0;
}