#include <bits/stdc++.h>
using namespace std;


using lll = __int128_t;
using ulll = __uint128_t;
using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using ui = unsigned int;
using ull = unsigned long long;
using ld = long double;
using f = float;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define print_precision cout << fixed << setprecision(9)


bool possible(ll R, ll k,ll a, ll x){
    ll q = R / (k + 1);
    ll r = R % (k + 1);

    if(q >= 50){
        return false;
    }

    lll as = 0;

    ll left = k + 1 - r;
    
    as += (lll)1 * r * ((1LL << (q + 1)) - 1);
    as += (lll)1 * left * ((1LL << (q)) - 1);


    if(as>=(lll)(a + R * x))
        return false;
    else 
        return true;
}

void solve() {
    ll a, x, k;
    cin >> a >> x >> k;

    ll R = 1;

    ll l = 0;
    ll h = 30LL * (k + 1);

    while(l <= h){
        ll mid = l + (h - l) / 2;

        if(possible(mid,k,a,x)){
            R = mid;
            l = mid + 1;
        }
        else {
            h = mid - 1;
        }

    }
    cout << a + R * x << '\n';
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