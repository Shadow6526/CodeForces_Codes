#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl;
ll const MOD=1000000007;


typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
typedef vector<long long> vll;
typedef vector<float> vf;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

ll opt(char d,ll k){
    ll dis;
    cout<<'?'<<" "<<d<<" "<<k<<endl;
    cout.flush();
    cin>>dis;
    return dis;
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        ll n,i,j,k,l,cnt=0,flg=0,a=INT64_MIN,b=INT64_MIN;
        cin>>n;
        rep(i,0,n){
            cin>>k>>l;
            a=max(a,k+l);
            b=max(b,k-l);
        }
        k=1e9;
        opt('U',k);
        opt('U',k);
        opt('R',k);
        ll q1=opt('R',k);
        opt('D',k);
        opt('D',k);
        opt('D',k);
        ll q4=opt('D',k);
        ll avg=q1-4*k+a;
        ll diff=q4-4*k+b;
        cout<<'!'<<" "<<(avg+diff)/2<<" "<<(avg-diff)/2<<endl;
        cout.flush();
    }
    return 0;
}
/*
X Y
*/