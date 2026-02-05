#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
ll const MOD=10000007;
void YesIF(ll flg){
    if(flg) cout<<"Yes";
    else cout<<"No";
    cout<<endl;
}

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<char> vc;
typedef vector<long long> vll;
typedef vector<float> vf;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

int main() {
    fastIO();
    int tests = 1;
    cin >> tests;
    while (tests--) {
        ll n, i, j, k;
        cin >> n >> k;
        vll a(n);
        rep(i, 0, n) cin >> a[i];
        sort(all(a));
        reverse(all(a));
        vll curr = a; // working copy
        ll cnt = LLONG_MIN;

        for (ll bad = 0; bad <= n; ++bad) {
            ll sum = 0;

            // First 'bad' chests opened with bad key (free)
            for (i = 0; i < bad; ++i) {
                sum += curr[i];
            }

            // Remaining opened with good key (costs k)
            for (i = bad; i < n; ++i) {
                sum += curr[i] - k;
            }

            cnt = max(cnt, sum);

            // Prepare for next iteration: halve remaining chests
            for (i = bad+1; i < n; ++i) {
                curr[i] /= 2;
            }
        }

        cout << cnt << '\n';
    }

    return 0;
}