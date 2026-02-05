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
    int tests=1;
    //  cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,a,b,c,cnt=0,flg=0;
      cin>>n;
      rep(i,0,n+1){
         rep(j,0,2*(n-i)) cout<<" ";
         j=0;
         if(i)cout<<j++<<" ";
         else cout<<j++;
         while(j<=i) cout<<j++<<" ";
         j-=2;
         while(j>0) cout<<j--<<" ";
         if(i) cout<<j--;
         cout<<endl;
      }
      rrep(i,n-1,0){
         rep(j,0,2*(n-i)) cout<<" ";
         j=0;
         if(i)cout<<j++<<" ";
         else cout<<j++;
         while(j<=i) cout<<j++<<" ";
         j-=2;
         while(j>0) cout<<j--<<" ";
         if(i) cout<<j;
         cout<<endl;
      }

    }      
    return 0;
}