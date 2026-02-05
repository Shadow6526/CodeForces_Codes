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
        ll n,i,j,k,l,cnt=0,flg=0;
        cin>>n;
        vll a,b(n);
        rep(i,0,n) cin>>b[i];
        if(n!=1){
            rep(i,0,n-1){
                a.pb(b[i]);
                if(b[i]>b[i+1]) a.pb(1);
            }
            a.pb(b[n-1]);
            cout<<a.size()<<endl;
            for(auto x:a) cout<<x<<" ";
            cout<<endl;
        }
        else cout<<1<<endl<<b[0]<<endl;
    }
    return 0;
}