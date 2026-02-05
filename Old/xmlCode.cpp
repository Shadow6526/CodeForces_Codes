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
      string a;
      cin>>a;
      int n=a.length(),i,spaces=0,flg=0,j;
      rep(i,0,n){
         if(a[i+1]!='/'){
            if(spaces) rep(j,0,spaces) cout<<" ";
            cout<<a[i]<<a[i+1]<<a[i+2]<<endl;
            spaces+=2;
            i+=2;
         }
         
         else{
            rep(j,0,spaces-2) cout<<" ";
            cout<<a[i]<<a[i+1]<<a[i+2]<<a[i+3]<<endl;
            i+=3;
            spaces-=2;
         }
      }
    }
    return 0;
}