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
    // cin>>tests;
    while(tests--) {
        int i=0,n,m;
        cin>>n>>m;
        int sp=2*n;
        if(m<=2*n){
            rep(i,1,m+1) cout<<i<<" ";
        }
        else{
            while(i++<2*n){
            if(sp++<m) cout<<sp<<" ";
            cout<<i<<" ";
        }
        }
        cout<<endl;
    }
    return 0;
}