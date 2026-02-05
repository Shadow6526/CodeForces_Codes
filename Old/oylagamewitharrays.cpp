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
        ll n,j,s=0,i,m1=10000000000,m2=100000000000;
        cin>>n;
        rep(i,0,n){
            ll m;
            cin>>m;
            ll a[m];
            rep(j,0,m) cin>>a[j];
            sort(a,a+m);
            s+=a[1];
            m2=min(m2,a[1]);
            m1=min(m1,a[0]);
        }
        cout<<s-m2+m1<<endl;
    }
    return 0;
}