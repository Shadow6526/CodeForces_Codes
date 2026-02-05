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
       string s;
       cin>>s;
       int n,i;
       n=s.length();
       rep(i,0,n){
            if( ('0'+9-(s[i]-'0')<s[i])) s[i]='0'+9-(s[i]-'0');
       }
       if(s[0]=='0') s[0]='9';
       cout<<s<<endl;
    }
    return 0;
}