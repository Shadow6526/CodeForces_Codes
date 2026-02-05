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
    cin>>tests;
    while(tests--) {
      int n,m;
      cin>>n>>m;
      if(!((n-1)*(m-1))){
         int i;
         string s;
         rep(i,0,n) cin>>s;
         cout<<"YES"<<endl;
         continue;
      }
      int i,j,ti,tj,flgr=0,l,flgc=0;
      int arr[n][m];
      string str;
      rep(i,0,n){
         cin>>str;
         rep(j,0,m){
            arr[i][j]=(str[j]=='1'? 1:0);
            if(arr[i][j]==1 && i*j!=0){
               ti=i,tj=j;
               while(ti--){
                  if(arr[ti][j]!=1) flgr++;
                  if(flgr==1) break;
               }
               while(tj--){
                  if(arr[i][tj]!=1) flgc++;
                  if(flgc==1) break;
               }
            }
            if(flgc+flgr==2){
                cout<<"NO"<<endl;
               break;
            }
            flgc=0;
            flgr=0;
         }
         if(flgc+flgr==2) break;
      }
      rep(j,i+1,n) cin>>str;
      if(flgc+flgr==2) continue;
      cout<<"YES"<<endl;
    }
    return 0;
}