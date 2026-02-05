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
      int n,a,b;
      cin>>n>>a>>b;
      if(a*b<n){  
         cout<<-1<<endl;
         return 0;
      }
      int i,j;
         rep(i,0,a){
            if(i&1){
               rrep(j,b,1){
                  if(b*i+j>n) cout<<0<<" ";
                  else cout<<b*i+j<<" ";
               }
            }
            else{
               rep(j,1,b+1){
                  if(b*i+j>n) cout<<0<<" ";
                  else cout<<b*i+j<<" ";
               }
            }
            cout<<endl;
         }
      }
    
    return 0;
}