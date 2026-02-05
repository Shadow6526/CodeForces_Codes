#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl
#define ctel(Thor) cout<<Thor<<endl
#define INT(v,n) for(int ijk=0;ijk<n;ijk++) cin>>v[ijk];
#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";

void fastIO(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<ll> vll;
typedef vector<float> vf;

void solve(){
    int n;
    cin >> n;

    vector<int> V(n);
    for(int i = 0; i < n; i++) cin >> V[i];

    set<int> S;
    for(int x : V) if(x <= n) S.insert(x);

    vector<int> v(S.begin(), S.end());
    vector<int> ans(n+1, -1);

    ans[1] = 0;

    for(int x : v) ans[x] = 1;

    for(int i = 2; i <= n; i++){
        for(int x : v){
            if(x > i) break;
            if(i % x == 0 && ans[i/x] != -1){
                if(ans[i] == -1)
                    ans[i] = ans[i/x] + 1;
                else
                    ans[i] = min(ans[i], ans[i/x] + 1);
            }
        }
    }

    for(int i = 1; i <= n; i++){
        cout << ans[i] << " ";
    }
    cout << "\n";
}


int main(){
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--){
        solve();
    }
    return 0;
}
