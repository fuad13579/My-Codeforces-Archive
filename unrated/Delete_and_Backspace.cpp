#include <bits/stdc++.h>
using namespace std;


#define print_precision cout << fixed << setprecision(9)

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()

void solve() {
    int n;
    cin >> n;

    vector<int> a(n), pfx(n), sfx(n);

    for (int &x : a) cin >> x;

    pfx[0] = a[0];
    for (int i = 1; i < n; i++) {
        pfx[i] = max(pfx[i - 1], a[i]);
    }

    sfx[n - 1] = a[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        sfx[i] = max(sfx[i + 1], a[i]);
    }

    for (int k = 1; k <= n; k++) {
        cout << max(pfx[k - 1], sfx[n - k]);

        if (k < n) cout << ' ';
    }

    cout << '\n';
}

int main() {
    fast_io;

    int t=1;
    //cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}