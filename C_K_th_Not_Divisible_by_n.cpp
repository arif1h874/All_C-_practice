#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long x, n;
        cin >> x >> n;

        long long left = 1, right = 2e9;
        long long ans = 0;

        while (left <= right) {
            long long mid = left + (right - left) / 2;
            long long cnt = mid - mid / x;

            if (cnt >= n) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}