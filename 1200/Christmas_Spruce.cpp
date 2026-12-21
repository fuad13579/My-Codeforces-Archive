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
using pqmn = priority_queue<int, vector<int>, greater<int>>; // min heap
using pqlmn = priority_queue<ll, vector<ll>, greater<ll>>;//min heap
using pqmx = priority_queue<int>;//max heap
using pqlmx = priority_queue<ll>;//max heap


#define fast_io ios::sync_with_stdio(false); cin.tie(NULL);
#define all(x) (x).begin(), (x).end()
#define print_precision cout << fixed << setprecision(9)
#define lll1 ((__int128)1)

void solve() {
    int n;
    cin >> n;
    map<int,int> a;
    vector<int> freq(n+1, 0);
    
    for (int i = 2; i <= n;i++){
        int x;
        cin >> x;
        a[i] = x;
        freq[x]++;
    }

    vector<int> v(n+1, 0);

    for (int i = 2; i <= n;i++){
        if(freq[i] == 0){
            v[a[i]]++;
        }
    }

    for (int i = 1; i <= n;i++)
    {
        if(freq[i] != 0 && v[i] < 3){
            cout << "No" << endl;
            return;
        }
    }

    cout << "Yes" << endl;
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