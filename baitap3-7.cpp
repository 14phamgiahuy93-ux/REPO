#include <iostream>
using namespace std;
#include<cmath>
int sonhiphan(int n)
{
    int h = 0, p = 1;
    while (n > 0)
    {
        int bit = n % 2;     // Lấy bit cuối cùng (0 hoặc 1)
        h = h + bit * p;     // Thêm bit vào kết quả (theo thứ tự đúng)
        p = p * 10;          // Dịch vị trí sang hàng tiếp theo (x10)
        n = n / 2;           // Lấy phần nguyên để xử lý bit kế
    }
    return h;
}
int main(){
    int n;
    cout<<"Nhap n=";cin>>n;
    cout<<"Kq="<<sonhiphan(n);

    return 0;
}