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
        ll n,mnv,mxv,i,j,x,k,l=0,cnt=0,flg=0;
        cin>>n>>x;
        vll a(n);
        rep(i,0,n) cin>>a[i];
        mnv=a[0]-x;
        mxv=a[0]+x;
        rep(i,1,n){
            if(a[i]-x>mxv || a[i]+x<mnv){
                cnt++;
                mnv=a[i]-x;
                mxv=a[i]+x;
            }
            else{
                mnv=max(mnv,a[i]-x);
                mxv=min(mxv,a[i]+x);
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}