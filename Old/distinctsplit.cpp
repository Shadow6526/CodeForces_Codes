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
        int i,n;
        cin>>n;
        string s;
        cin>>s;
        vector<int> pref(n), suf(n);
        array<bool,26> seen = {};
        int distinct = 0;
        rep(i,0,n){
            int idx=s[i]-'a';
            if(!seen[idx]){
                seen[idx]=true;
                distinct++;
            }
            pref[i]=distinct;
        }
        seen.fill(false);
        distinct=0;
        rrep(i,n-1,0){
            int idx = s[i]-'a';
            if(!seen[idx]){
                seen[idx]=true;
                distinct++;
            }
            suf[i]=distinct;
        }
        int ans=0;
        rep(i,0,n-1) ans= max(ans,pref[i]+suf[i + 1]);
        cout<<ans<<endl;
    }
    
    return 0;
}