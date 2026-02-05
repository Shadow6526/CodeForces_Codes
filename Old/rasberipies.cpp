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
        int n,k;
        cin>>n>>k;
        int i,r,mini=k,t;
        int cntodd=0,cnteven=0,cnt4=0,diff1=0;
        cin>>t;
        r=k-(t-(t/k)*k);
        mini=min(mini,r%k);
        if(t&1) cntodd++;
        else cnteven++;
        if((t%4)==0) cnt4=1;
        if((t%4)==3) diff1=1;
        rep(i,1,n){
            cin>>t;
            if(t&1) cntodd++;
            else cnteven++;
            if((t%4)==0) cnt4=1;
            if((t%4)==3) diff1=1;
            r=k-(t-(t/k)*k);
            mini=min(mini%k,r%k);
        }  
        if(k==4 && n>1){
            if(cnteven>1 || cnt4) cout<<0<<endl;
            else if(cnteven==1 || diff1) cout<<1<<endl;
            else cout<<2<<endl;
        }
        else cout<<mini%k<<endl;
    }
    return 0;
}