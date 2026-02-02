#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    double x;
    cout << "Tinh tong cua S" << endl;
    cout << "Nhap x=";
    cin >> x;
    cout << "Nhap n=";
    cin>>n;
    double mau=1;
    double S = 0; // đổi sang double
    for (int i = 1; i <= n; i++) {
        double term=0;
        int s;
        if(i%2==0)
        s=-1;
        else
        s=1;
        term = s*(pow(x, i) / (mau=mau*i));
        S += term;
    }

    cout << "KQ = " << S << endl;
    return 0;
}