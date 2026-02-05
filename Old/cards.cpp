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
        ll a1,a2,b1,b2,ans=0;
        cin>>a1>>a2>>b1>>b2;
        if(a2>a1) swap(a1,a2);
        if(b2>b1) swap(b1,b2);
        if((a1>=b1 && a1>b2)&&(a2>=b1 && a2>b2)){
            ans=4;
        }
        else if((a1>=b1 && a2>b2)||(a2>=b1 && a2>b2)){
            ans=2;
        }
        cout<<ans<<endl;
    }
    return 0;
}