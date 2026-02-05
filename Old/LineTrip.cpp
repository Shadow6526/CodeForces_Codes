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
        ll n,i,j,k,l,cnt=0,flg=0,maxi=0;
        cin>>n>>k;
        vll a(n+2);
        a[0]=0;
        rep(i,1,n+1) cin>>a[i];
        a[n+1]=k;
        rep(i,1,n+1){
            maxi=max(maxi,abs(a[i]-a[i-1]));
        }
        maxi=max(maxi,abs(2*(a[n+1]-a[n])));
        cout<<maxi<<endl;


    }
    return 0;
}