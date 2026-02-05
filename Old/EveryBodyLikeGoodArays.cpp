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
        rep(i,0,n-1){
            if(a[i+1]%2==a[i]%2){
                k=a[i]%2;
                while(i<n-1 && a[i]%2==k)i++;
                i-=2;
                if(i+2==n-1 && a[i+2]%2==k) i++;
            }
            else cnt++;
        }
        cout<<n-cnt-1<<endl;
    }
    return 0;
}