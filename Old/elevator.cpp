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
       ll x,y,z,t1,t2,t3;
       cin>>x>>y>>z>>t1>>t2>>t3;
       ll a = t1 * abs(x - y);
        ll b = 0;
        b += t2 * abs(x - z);
        b += t3 + t3;
        b += t2 * abs(x - y);
        b += t3;
       if(a<b) cout<<"NO";
       else cout<<"YES";
       cout<<endl;
    }
    return 0;
}