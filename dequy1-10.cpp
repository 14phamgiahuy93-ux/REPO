#include <iostream>
#include <string>
using namespace std;
int nhan(int a,int b,int tong=0)
{
    if(b==0) return tong;
    return nhan(a,b-1,tong+a);
}
void permute(string &s, int pos)
{
    int n = s.length();

    // Điều kiện dừng
    if (pos == n - 1)
    {
        cout << s << endl;
        return;
    }

    // Thử đặt từng ký tự vào vị trí pos
    for (int i = pos; i < n; i++)
    {
        swap(s[pos], s[i]);          // Đổi chỗ
        permute(s, pos + 1);         // Đệ quy
        swap(s[pos], s[i]);          // Trả lại trạng thái ban đầu (backtrack)
    }
}

int main()
{
    string s;
    cout << "Input a string: ";
    cin >> s;

    cout << "All permutations of the string:\n";
    permute(s, 0);

    return 0;
}