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
    char r;
    cin>>r;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
      string s;// 1 2 3 3 6 10
      getline(cin,s);
      // vll v(100000000,0);
      n=s.size();
      rep(i,0,n){
         if(s[i]=='.') cnt++;
      }
      flg= (s.find("lala.")!=-1) ^ (s.find("miao.")!=-1) ;
      if(!flg || (cnt>=2 && s[n-1]=='.')) cout<<"OMG>.< I don't know!"<<endl;
      else{
         if(s.find("lala.")!=-1) cout<<"Freda's";
         else cout<<"Rainbow's";
         cout<<endl;
      }
    }
    return 0;
}