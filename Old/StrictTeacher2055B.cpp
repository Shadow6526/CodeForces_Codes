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
        ll n,m,q,i,j,k,l,cnt=0,flg=0;
        cin>>n>>m>>q;
        ll t1,t2,a;
        cin>>t1>>t2>>a;
        if(t1>t2) swap(t1,t2);
        if(a==t1 || a==t2){
            cout<<0<<endl;
        }
        else if(a>t2){
            cout<<n-t2<<endl;
        }
        else if(a<t1){
            cout<<t1-1<<endl;
        }
        else{
            cout<<(t2-t1)/2<<endl;
        }
    }
    return 0;
}