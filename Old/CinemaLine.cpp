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
typedef pair<ll,ll> pll;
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
    ll tests=1;
   //  cin>>tests;
    while(tests--) {
      ll n,i,x,tf=0,ft=0,flg=0;
      cin>>n;
      rep(i,0,n){
         cin>>x;
         if(x==25) tf++;
         if(x==50) tf--,ft++;
         if(x==100){
            if(ft){
               ft--;
               tf--;
            }
            else tf-=3;
         }
         if(ft<0 || tf<0){
            flg=1;
            break;
         }
      }
      rep(i,i+1,n) cin>>x;
      if(flg) cout<<"NO";
      else cout<<"YES";
      cout<<endl;
    }
    return 0;
}