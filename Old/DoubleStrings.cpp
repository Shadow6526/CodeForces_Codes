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
void YesIF(ll flg){
if(flg) cout<<"Yes";
else cout<<"No";
cout<<endl;
}

typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<char> vc;
typedef vector<long long> vll;
typedef vector<float> vf;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}
int findfor(ll place,vector<string> s,ll n){
   ll i,j,flg=0;
   rep(i,0,n){
      if(i==place) continue;
      rep(j,i,n){
         if(j==place) continue;
         if(s[place]==s[i]+s[j]) flg=1;
         if(flg) break;
      }
      if(flg) break;
   }
   return flg;
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      cin>>n;
      vector<string> a(n);
      rep(i,0,n) cin>>a[i];
       vector<string> s=a;
    sort(all(s));
       for (int i = 0; i < n; i++) {
        const string &cur = s[i];
        bool found = false;
        int L = cur.size();

        // Try all non-trivial splits
        for (int p = 1; p < L; p++) {
            string pre = cur.substr(0, p);
            string suf = cur.substr(p);

            // Check existence via binary_search
            if (binary_search(s.begin(), s.end(), pre) &&
                binary_search(s.begin(), s.end(), suf)) {
                cout <<1;
                found = true;
                break;
            }
        }

        if (!found)cout <<0;
  
       }
       cout<<endl;

    }
    return 0;
}