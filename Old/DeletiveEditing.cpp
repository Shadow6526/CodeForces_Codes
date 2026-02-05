#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
ll const MOD=10000007;

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<char> vc;
typedef vector<long long> vll;
typedef vector<float> vf;

void YesIF(ll flg){
   if(flg) cout<<"Yes";
   else cout<<"No";
   cout<<endl;
}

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
      ll n,i,j,k,l,cnt=0,flg=0;
      string a,b;
      cin>>a>>b;
      n=a.size();
      k=b.size();     
      
      vll fa(26,0),fb(26,0);
      rep(i,0,n) fa[a[i]-'A']++;
      rep(i,0,k) fb[b[i]-'A']++;
      i=j=0;
      while(i<n && j<k){
         l=a[i]-'A';
         fa[l]--;
         if(a[i]==b[j]){
            if(fa[l]==fb[l]-1) j++,fb[l]--;
         }
         i++;
      }
      flg=(j==k);
      YesIF(flg);
    }
    return 0;
}