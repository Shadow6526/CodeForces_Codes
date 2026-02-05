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
       int n,i,j,k,cnt=0;
       cin>>n;
       string s[n];
       rep(i,0,n)cin>>s[i];
       k=s[0].length();
       rep(i,0,k){
            rep(j,0,n){
                if(s[0][i]!=s[j][i]) break;
            }
            if(j==n) cnt++;
            else break;
       }     
       cout<<cnt<<endl;
    }
    return 0;
}