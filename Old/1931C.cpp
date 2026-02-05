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
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl;
ll const MOD=1000000007;


typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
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
          ll n,i,j,k,l,cnt=0,flg=0;
          cin>>n;
          vll v(n);
          rep(i,0,n) cin>>v[i];
          ll f=1;
          l=1;
          rep(i,0,n-1){
               if(v[i]==v[i+1]) f++;
               else break;
          }  
          rrep(j,n-2,0){
               if(v[j]==v[j+1]) l++;
               else break;
          }         
          if(l+f>n){
               cout<<0<<endl;
          }
          elif(v[0]==v[n-1]){
               cout<<j-i<<endl;
          }
          else{
               // cout<<j<<endl;
               if(l<f){
                    cout<<n-i-1<<endl;
               }
               else cout<<j+1<<endl;
          }
    }
    return 0;
}