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
    // cin>>tests;
    while(tests--) {
      ll n,i,j=0,k,l=1,x,y,z,a,b,c=0,cnt=0,flg=0;
       cin>>n>>k;
       vll h(n),fre(n-k+1,0);
       rep(i,0,n){
         cin>>h[i];
         if(j++<k) cnt+=h[i],fre[0]=cnt;
         else fre[l++]=cnt-h[i-k]+h[i],cnt=fre[l-1];
       }
       cnt=min_element(all(fre)) - fre.begin();
       
       cout<<cnt+1<<endl;
    }
    return 0;
}