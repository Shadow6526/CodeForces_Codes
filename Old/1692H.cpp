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
      // vll ekfdjk(100000000,0);
      ll n,i,j,k,cnt=0,flg=0;
      cin>>n;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      ll start=0,end=0,l=0,r=0,dup,a,pre,maxi=0;
      pre=a=v[0];
      rep(i,0,n){
         if(v[i]==pre) cnt++;
         else{
               end=i-1;
               dup=cnt;
               j=i;
               while(dup && j<n){
                     if(v[j]!=pre) dup--;
                     else dup++;
                     if(dup>cnt){
                        cnt=dup;
                        end=j;
                     }
                     j++;
               }
               if(cnt>maxi){
                     a=pre;
                     r=end;
                     l=start;
                     maxi=cnt;
                     i=end+1;
               }
                  start=i;
                  cnt=1;
                  pre=v[i];
         }
      }  
         if(cnt>maxi){
               a=pre;
               r=i-1;
               l=start;
               maxi=cnt;
            }
            
      cout<<a<<" "<<l+1<<" "<<r+1<<endl;   
    }
    return 0;
}