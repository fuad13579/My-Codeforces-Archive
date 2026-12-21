#include <bits/stdc++.h>
using namespace std;


using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using ui = unsigned int;
using ull = unsigned long long;
using ld = long double;


#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define print_precision cout << fixed << setprecision(9)


void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    if (n % 2 != 0) {
        cout << "NO\n";
        return;
    }

    bool alt = true;
    for (int i = 0; i + 1 < n; i++) {
        if (s[i] == s[i + 1]) {
            alt = false;
            break;
        }
    }

    cout << (alt ? "NO\n" : "YES\n");
}

int main() {
    fast_io;

    int t=1;
    cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}
