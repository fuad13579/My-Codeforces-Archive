
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    cout << "? 1 " << n << endl;

    int k;
    cin >> k;

    if (k == -1) exit(0);

    if (k == 0 || k == n) {
        cout << "! NO" << endl;
        return;
    }

    cout << "? 1 " << k << endl;

    int cnt;
    cin >> cnt;

    if (cnt == -1) exit(0);

    if (cnt == k)
        cout << "! NO" << endl;
    else
        cout << "! YES" << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}