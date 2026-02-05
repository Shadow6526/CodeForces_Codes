#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)

typedef vector<int> vi;
typedef pair<int,int> pii;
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
    int tests=1;
    cin>>tests;
    while(tests--) {
        ll i,j,n,m,flg=0;
        cin>>n>>m;
        ll arr[n][m];
        rep(i,0,n){
            rep(j,0,m) cin>>arr[i][j];
        }
        rep(i,0,n){
            sort(arr[i]+0,arr[i]+m);
        }
        rep(i,0,n){
            rep(j,0,m-1){
                if(arr[i][j+1]-arr[i][j]!=n){
                    flg=1;
                    break;
                }
                // cout<<'<'<<i<<'<';
            }
            if(flg) break;
        }
        // cout<<'<'<<flg<<'>';
        vector<pair<ll,ll>> v;
        if(flg==1) cout<<-1<<endl;
        else{
            rep(i,0,n){
                v.pb({arr[i][0],i+1});
            }
            sort(v.begin(),v.end());
            for(auto x:v){
                cout<<x.second<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}