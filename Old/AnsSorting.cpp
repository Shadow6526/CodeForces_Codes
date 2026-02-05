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
ll find(ll k, vll a, ll n){
    ll i;
    rep(i,0,n){
        if(a[i]==k){
            return i;
        }
    }
    return i-1;

}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        ll n,i,j,k,l,cnt=0,flg=0,maxi=0;
        cin>>n;
        k=pow(2,30)-1;
        rep(i,0,n){
            cin>>l; 
            if(i!=l) k&=l;
        }
        cout<<k<<endl;
    }
    return 0;
}