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
        ll n,r,i,j,k,l,cnt=0,flg=0;
        cin>>n>>l>>r;
        vll a(n);
        rep(i,1,n+1){
            k=(l+i-1)/i*i;
            if(k>r){
                cout<<"No"<<endl;
                flg++;
                break;
            }
            a[i-1]=k;
        }
        if(!flg){
            cout<<"Yes"<<endl;
            for(auto x:a) cout<<x<<" ";
            cout<<endl;
        }
    }
    return 0;
}