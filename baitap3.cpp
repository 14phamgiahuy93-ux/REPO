#include <bits/stdc++.h>
using namespace std;
int n, k;
vector<double> x;
bool check(double R) {
    int cnt = 1;
    double cover = x[0] + 2 * R;

    for (int i = 1; i < n; i++) {
        if (x[i] > cover) {
            cnt++;
            cover = x[i] + 2 * R;
        }
    }
    return cnt <= k;
}
int main() {
    cin >> n >> k;
    x.resize(n);
    for (int i = 0; i < n; i++) cin >> x[i];

    sort(x.begin(), x.end());

    double left = 0, right = x[n-1] - x[0];
    double ans = right;

    for (int i = 0; i < 100; i++) {   
        double mid = (left + right) / 2;
        if (check(mid)) {
            ans = mid;
            right = mid;
        } else {
            left = mid;
        }
    }

    cout <<ans;
    return 0;
}