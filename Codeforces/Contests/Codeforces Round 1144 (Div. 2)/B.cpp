/**
 *    author:  MaGnsi0
 *    created: 29.12.2026 19:25:09
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while (T--) {
        int64_t n, m, l1, r1, l2, r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        if (n < l1 + 1) {
            cout << "Cat\n";
        } else if (m + l1 < l2 + 1) {
            cout << "Fish\n";
        } else if (l2 > l1) {
            cout << "Fish\n";
        } else if (l2 < l1) {
            cout << "Cat\n";
        } else if (n <= m + l1){
            cout << "Cat\n";
        } else {
            cout << "Fish\n";
        }
    }
}
