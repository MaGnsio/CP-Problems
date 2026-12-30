/**
 *    author:  MaGnsi0
 *    created: 29.12.2026 19:23:24
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while (T--) {
        int n; cin >> n;
        string s; cin >> s;
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            if (s[i] == 'B') {
                ans++;
            } else {
                ans += i != n - 1; i++;
            }
        }
        cout << ans << "\n";
    }
}
