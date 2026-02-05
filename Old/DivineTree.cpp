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
    int tests=1;
    cin>>tests;
    while(tests--) {
    ll n,m;
    cin>>n>>m;
    if(m<n || m>n*(n+1)/2){
      cout<<-1<<endl;
      continue;
    }
    ll i=1;
    if(n==1){
            cout<<1<<endl;
            continue;
    }
    else if(n+n-1<=m){
            ll root=n;
            m-=n;
            ll left=n-2;
            m--;
            cout<<root<<endl;
            cout<<1<<" "<<root<<endl;
            rrep(i,n-1,2){
              if(m-i>=left-1){
                m-=i;
                left--;
                cout<<i<<" "<<root<<endl;
              }
              else{
                m--;
                left--;
                cout<<i<<" "<<1<<endl;
              }
            }
    }
    else{
            ll root=m-n+1;
            cout<<root<<endl;
            if(i!=root) cout<<1<<" "<<root<<endl;
            rep(i,2,n+1){
              if(i!=root) cout<<i<<" "<<1<<endl;
            }
    }
    }
    return 0;
}