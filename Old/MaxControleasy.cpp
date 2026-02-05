#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb(a) push_back(a)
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
    // cin>>tests;
    while(tests--) {
      int n;
      cin>>n;
      int i,cnt=0,freq[n],t;
      rep(i,0,n) freq[i]=0;
      rep(i,0,2*(n-1)){
         cin>>t;
        freq[t-1]++;
      }
      rep(i,0,n){
         if(freq[i]==1) cnt++;
      }
      cout<<cnt<<endl;
    }
    return 0;
}