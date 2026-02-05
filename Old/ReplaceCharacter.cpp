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
      ll n,i,j,k,x,y,z,a,b,pre,c=-1,cnt=0,flg=0,mini=28;;
      cin>>n;
      string s,d;
      cin>>s;
      vll f(26,0);
      rep(i,0,n)   f[s[i]-'a']++;
      auto l=max_element(all(f));
      k= distance(f.begin(),l)+'a';
      rep(i,0,26){
         if(f[i]<=mini && f[i]){
            c=i;
            mini=f[i];
         }
      }
      z=c+'a';
      rep(i,0,n){
         if(s[i]==z ){
            s[i]=k;
         if(mini!=1) break;
         }
      }
      cout<<s<<endl;
    }
    return 0;
}