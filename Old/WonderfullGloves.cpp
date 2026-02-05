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
        ll i,n,k;
        cin>>n>>k;
        ll l[n],r[n],ans=0,m[n];
        rep(i,0,n) cin>>l[i]; 
        rep(i,0,n) cin>>r[i]; 
        rep(i,0,n) ans+=max(l[i],r[i]),m[i]=min(l[i],r[i]);
        sort(m,m+n);
        rrep(i,n-1,n-k+1) ans+=m[i];
        cout<<ans+1<<endl;

    }
    return 0;
}