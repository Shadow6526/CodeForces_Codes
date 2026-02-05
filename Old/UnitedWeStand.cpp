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
        vll a(n),b,c;
        rep(i,0,n) cin>>a[i];
        rep(i,0,n){
            if(a[0]!=a[i]) break;
            if(i==n-1) flg=1;
        }
        if(flg){
            cout<<-1<<endl;
            continue;
        }
        rep(i,0,n){
            rep(j,0,n){
                if(i!=j){
                    if(a[j]%a[i] || a[j]==a[i]) cnt++;
                }
            }
            if(cnt==n-1){
                rep(k,0,n){
                    if(a[i]==a[k]) c.pb(a[k]);
                    else b.pb(a[k]);
                }
                flg=1;
                cnt=i;
                break;
            }
            cnt=0;

        }
        if(flg){
           cout<<b.size()<<" "<<c.size()<<endl;
            for(auto x:b) cout<<x<<" ";
            cout<<endl;
            for(auto x:c) cout<<x<<" ";
            cout<<endl;
        }
        else cout<<-1<<endl;

    }
    return 0;
}