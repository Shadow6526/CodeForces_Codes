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
        ll n,i,j=0,k,l,cnt=0,flg=0;
        string s,per;
        cin>>s;
        n=s.length();
        vc fre(26,0);
        rep(i,0,n){
            if(! fre[s[i]-'a']) per.pb(s[i]);
            else break;
            fre[s[i]-'a']++;
        }
        l=i;
        rep(i,0,n){
            if(per[j%l]==s[i]) j++;
            else{
                flg=1;
                break;
            }
        }
        if(flg) cout<<"No"<<endl;
        else cout<<"Yes"<<endl;
        fre.clear();
    }
    return 0;
}