#include <bits/stdc++.h>
using namespace std;


#define print_precision cout << fixed << setprecision(9)

using ll = long long;
using pii = pair<int,int>;
using pll = pair<ll,ll>;

#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()

void solve() {
    int k;
    string s;

    cin >> k >> s;

    int minops = 0;

    if(k == 2){
        string a = s, b = s;
        int ca = 0, cb = 0;

        for(int i = 0; i < s.size(); i++){
            if(a[i] != '0' + i % 2) a[i] = '0' + i % 2, ca++;
            if(b[i] != '1' - i % 2) b[i] = '1' - i % 2, cb++;
        }

        cout << min(ca, cb) << ' ' << (ca <= cb ? a : b) << '\n';
        return;
    }

    for(int left = 0; left < s.size();){
        int right = left;
        while(right + 1 < s.size() && s[right + 1] == s[left]) right++;

        minops += (right - left + 1) / k;

        for(int i = left + k - 1; i <= right; i += k){
            int change = (i == right ? i - 1 : i);
            s[change] = (s[change] == '1' ? '0' : '1');
        }

        left = right + 1;
    }

    cout << minops << ' ' << s << '\n';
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
