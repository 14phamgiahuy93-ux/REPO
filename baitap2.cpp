#include <bits/stdc++.h>
using namespace std;

bool check(vector<int>& a, int n, int k, long long maxSum) {
    long long curSum = 0;
    int cnt = 1;

    for (int i = 0; i < n; i++) {
        if (curSum + a[i] <= maxSum) {
            curSum += a[i];
        } else {
            cnt++;
            curSum = a[i];
        }
    }
    return cnt <= k;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);

    long long left = 0, right = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        left = max(left, (long long)a[i]);
        right += a[i];
    }

    long long ans = right;

    while (left <= right) {
        long long mid = (left + right) / 2;
        if (check(a, n, k, mid)) {
            ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    cout << ans;
    return 0;
}