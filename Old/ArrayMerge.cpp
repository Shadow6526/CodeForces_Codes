#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define print(v) for(auto x:v) cout<<x<<" ";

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
        ll n,i,j,k,l,cnt=1,flg=0,maxi=0;
        cin>>n;
        vll a(n),b(n),f1(2*n+1,0),f2(2*n+1,0);
        rep(i,0,n) cin>>a[i];
        rep(i,0,n) cin>>b[i];
        f1[a[0]]++;
        f2[b[0]]++;
        rep(i,1,n){
            if(a[i]==a[i-1]) cnt++;
            else cnt=1;
            f1[a[i]]=max(cnt,f1[a[i]]);
        }
        cnt=1;
        rep(i,1,n){
            if(b[i]==b[i-1]) cnt++;
            else cnt=1;
            f2[b[i]]=max(cnt,f2[b[i]]);
        }
        // cout<<f1[2]<<f2[2]<<endl;
        rep(i,0,2*n+1){
            maxi=max(maxi,(f1[i]+f2[i]));
            if(maxi>=n) break;
        }
        cout<<maxi<<endl;
    }
    return 0;
}