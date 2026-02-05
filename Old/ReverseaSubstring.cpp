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
    //cin>>tests;
    while(tests--) {
        ll n,i,j,k,l,mini=10e13,si,cnt=0,flg=0;
        cin>>n;
        string s;
        cin>>s;
        vector<pair<char,int>> a;
        rep(i,0,n) a.pb({s[i],i+1});
        sort(all(a));
        rep(i,0,n){
            if(s[i]>a[i].first){
                cout<<"Yes\n"<<i+1<<" "<<a[i].second<<endl;
                flg=1;
                break;
            }
        }
        if(!flg) cout<<"No"<<endl;
    }
    return 0;
}