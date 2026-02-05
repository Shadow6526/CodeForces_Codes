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
        ll n,i,j=0,k=0,l,cnt=0,flg=0;
        cin>>n;
        ll a[n];
        rep(i,0,n) cin>>a[i];
        ll m=a[n-1];
        i=n-1;
        while(i>=0){
            if(a[i]!=a[n-1]) flg=1;
            else i--,j++,k++;
            if(flg){
                // cout<<i<<endl;
                i=n-2*(n-i);
                cnt++;
                flg=0;
                j=0;
            }
        }
        cout<<cnt<<endl;
        
    }
    return 0;
}