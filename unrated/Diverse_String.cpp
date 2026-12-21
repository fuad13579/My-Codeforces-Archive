#include <bits/stdc++.h>
using namespace std;


#define print_precision cout << fixed << setprecision(9)

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()

void solve() {
    ll n, k;
    string s;
    cin >> n >> k >> s;
    ll x = 0;
    for (char c : s) if (c == '0') x++;
    ll mx = max(x, n - x);

    x = min(mx + k, n);
    ll y = n - x;
    long long ans = (x * (x + 1) / 2 )+ (y * (y + 1) / 2) + 1;
    cout << ans << endl;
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