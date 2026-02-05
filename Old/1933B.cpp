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
ll const MOD=10000007;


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


int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        ll n,i,j,k,l,cnt=0,flg=0;
        cin>>n;
        vll fre(3,0);
        rep(i,0,n){
            cin>>l;
            fre[l%3]++;
            cnt+=l%3;
        }        
        if(cnt%3==0) cout<<0;
        elif(cnt%3==1){
            if(fre[1]) cout<<1;
            elif(fre[2]&& fre[1]) cout<<1;
            else cout<<min(1LL*2,n);
        }
        else{
             if(fre[1] || fre[0] || fre[2]) cout << 1;
            else cout << min(2LL, n);
        }
        cout<<endl;
    }
    return 0;
}