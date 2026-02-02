#include <iostream>
using namespace std;

// ✅ Định nghĩa cấu trúc phân số
struct phanso
{
    int tu;   // tử số
    int mau;  // mẫu số
};

// ✅ Hàm nhập phân số
void nhapps(phanso &ps)
{
    cout << "Nhap tu so: ";
    cin >> ps.tu;
    do {
        cout << "Nhap mau so (khac 0): ";
        cin >> ps.mau;
    } while (ps.mau == 0);
}

// ✅ Hàm xuất phân số
void xuapps(phanso ps)
{
    cout << ps.tu << "/" << ps.mau;
}

// ✅ Hàm rút gọn phân số
int ucln(int a, int b)
{
    int r=a%b;
    while(r!=0)
    {
        a=b;
        b=r;
        r=a%b;
    }
    return b;
}

void rutgon(phanso &ps)
{
    int g = ucln(ps.tu, ps.mau);
    ps.tu /= g;
    ps.mau /= g;
    if (ps.mau < 0) {  // đổi dấu cho đúng
        ps.tu = -ps.tu;
        ps.mau = -ps.mau;
    }
}
// ✅ Hàm cộng 2 phân số
phanso congps(phanso ps1, phanso ps2)
{
    phanso kq;
    kq.tu = ps1.tu * ps2.mau + ps2.tu * ps1.mau;
    kq.mau = ps1.mau * ps2.mau;
    rutgon(kq);
    return kq;
}

// ✅ Hàm trừ 2 phân số
phanso trups(phanso ps1, phanso ps2)
{
    phanso kq;
    kq.tu = ps1.tu * ps2.mau - ps2.tu * ps1.mau;
    kq.mau = ps1.mau * ps2.mau;
    rutgon(kq);
    return kq;
}

// ✅ Hàm nhân 2 phân số
phanso nhanps(phanso ps1, phanso ps2)
{
    phanso kq;
    kq.tu = ps1.tu * ps2.tu;
    kq.mau = ps1.mau * ps2.mau;
    rutgon(kq);
    return kq;
}

// ✅ Hàm chia 2 phân số
phanso chiaps(phanso ps1, phanso ps2)
{
    phanso kq;
    kq.tu = ps1.tu * ps2.mau;
    kq.mau = ps1.mau * ps2.tu;
    rutgon(kq);
    return kq;
}

// ✅ Hàm main
int main()
{
    phanso ps1, ps2, kq;

    cout << "Nhap phan so thu nhat:\n";
    nhapps(ps1);
    cout << "Nhap phan so thu hai:\n";
    nhapps(ps2);

    cout << "\nPhan so 1: "; xuapps(ps1);
    cout << "\nPhan so 2: "; xuapps(ps2);

    cout << "\n\nTong: "; kq = congps(ps1, ps2); xuapps(kq);
    cout << "\nHieu: "; kq = trups(ps1, ps2); xuapps(kq);
    cout << "\nTich: "; kq = nhanps(ps1, ps2); xuapps(kq);
    cout << "\nThuong: "; kq = chiaps(ps1, ps2); xuapps(kq);

    cout << endl;
    return 0;
}
