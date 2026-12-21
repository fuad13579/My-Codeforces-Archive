#include <bits/stdc++.h>
using namespace std;


#define print_precision cout << fixed << setprecision(9)

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()

void solve() {
    ll n, k, p;
    cin>> n >> k >> p;

    vector<ll> a(n);
    for(auto &x : a) cin >> x;


    sort(all(a));

    vector<ll> presum(n + 1,0);

    presum[0] = 0;

    for(int i = 1; i <= n; i++) {
        presum[i] += presum[i-1] + a[i - 1];
    }
    ll sum = 0;
    for(int i = 0; i < n; i++) {
        sum += a[i];
    }

    ll ans = sum;

    ll m = n / k;

    ll summk = 0;


    for(ll i = 0; i <= m; i++) {
        ll cur = i * p;
        if(i == 0) {
            summk = 0;
        } 
        else {
        summk = presum[i * k];
        }
        cur += (sum - summk);

        ans = max(cur, ans);
    }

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