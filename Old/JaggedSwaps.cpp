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
        vll a(n);
        rep(i,0,n) cin>>a[i];
        rep(i,0,n){
            rep(j,1,n-1){
                if( a[j]>a[j-1] && a[j]>a[j+1]) swap(a[j],a[j+1]);
            }
        }
        rep(i,1,n){
            if(a[i]<a[i-1]){
                flg=1;
                break;
            }
        }
        if(flg) cout<<"No"<<endl;
        else cout<<"Yes"<<endl;
    }
    return 0;
}