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
        if(n==2)cout<<"Yes"<<endl;
        else{
            sort(all(a));
            vll f(100001,0);
            rep(i,0,n) f[a[i]]++;
        if((f[a[0]]==n/2 || f[a[n-1]]==n/2) && f[a[0]]+f[a[n-1]]==n) cout<<"Yes"<<endl;
        else if(f[a[0]]==n) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
        }
    }
    return 0;
}