#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n;
    cout << "Nhap so dong m va so cot n: ";
    cin >> m >> n;

    int a[500][500];
    cout << "Nhap ma tran:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    bool found = false;

    for (int i = 0; i < m; i++) {
        // Tìm giá trị lớn nhất trên hàng i
        int maxRow = a[i][0];
        for (int j = 1; j < n; j++)
            if (a[i][j] > maxRow)
                maxRow = a[i][j];

        // Kiểm tra các phần tử có giá trị == maxRow
        for (int j = 0; j < n; j++) {
            if (a[i][j] == maxRow) {
                // Kiểm tra xem có phải nhỏ nhất trong cột j không
                bool minInCol = true;
                for (int k = 0; k < m; k++)
                    if (a[k][j] < a[i][j])
                        minInCol = false;

                if (minInCol) {
                    cout << "Phan tu yen ngua: " << a[i][j]
                         << " tai vi tri (" << i + 1 << ", " << j + 1 << ")\n";
                    found = true;
                }
            }
        }
    }

    if (!found)
        cout << "Khong co phan tu yen ngua trong ma tran.\n";

    return 0;
}