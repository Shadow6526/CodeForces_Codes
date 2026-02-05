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
long long gcd(long long a, long long b) {
    while (b) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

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
        ll n,i,j,k,l,cnt=0,flg=1;
        cin>>n;
        vll a(n);
        rep(i,0,n) cin>>a[i];
        k=a[0];
        if(n==1){
            cout<<a[0];
            continue;
        }
        rep(i,0,n){
            if(a[i]) k=gcd(k,a[i]);
            i++;
        }
        rep(i,1,n){
            if(a[i]%k==0){
                flg=0;
                break;
            }
            i++;
        }
        if(flg) cout<<k<<endl;
        else{
            flg=1;
            k=a[1];
            rep(i,1,n){
                if(a[i]) k=gcd(k,a[i]);
                i++;
        }
        rep(i,0,n){
            if(a[i]%k==0){
                flg=0;
                break;
            }
            i++;
        }
        if(flg) cout<<k<<endl;
        else cout<<0<<endl;
        }

    }
    return 0;
}