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
ll maxsum(vll a){
   ll sum=0;
   for(auto x:a) sum+=x;
   return sum;
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=INT64_MIN,flg=0;
      cin>>n;
      vll v(n);
      rep(i,0,n) cin>>v[i];
      vll p,ne;
      ////////////
      i=0;
      while(v[i]<0) i++;
      if(i<n) p.pb(v[i]);
      rep(j,i+1,n){
         if(v[j]*(p.back())<0) p.pb(v[j]);
         else{
            ll temp=p.size();
            p[temp-1]=max(p[temp-1],v[j]);
         }
      }    
      ///////////
      i=0;
      while(v[i]>0) i++;
      if(i<n) ne.pb(v[i]);
      rep(j,i+1,n){
         if(v[j]*(ne.back())<0) ne.pb(v[j]);
         else{
            ll temp=ne.size();
            ne[temp-1]=max(ne[temp-1],v[j]);
         }
      }   
      /////////
      if(p.size()>ne.size())cnt=max(cnt,maxsum(p));
      elif(p.size()<ne.size())cnt=max(cnt,maxsum(ne));
      else{
         cnt=max(cnt,maxsum(p));
         cnt=max(cnt,maxsum(ne));
      }
      cout<<cnt<<endl;
    }
    return 0;
}