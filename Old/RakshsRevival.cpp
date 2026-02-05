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
        ll n,i,j,steps=0,k,l,m,cnt=0,flg=0;
        cin>>n>>m>>k;
        string s;
        cin>>s;
        l=s.length();
        rep(i,0,l){
            if(s[i]=='0'){
               cnt++;
                if(cnt==m){
                    steps++;
                    i+=k-1;
                    cnt=0;
                }
            }
            else cnt=0;
        }
        cout<<steps<<endl;
    }
    return 0;
}