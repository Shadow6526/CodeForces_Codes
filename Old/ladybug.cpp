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
      int n,e0a=0,e0b=0,o0a=0,o0b=0,i,j,flg=0;
      string a,b;
      cin>>n;
      cin>>a>>b;
      rep(i,0,n){
        if(i%2){
          o0a+=(a[i]=='0');
          o0b+=(b[i]=='0');
        }
        else{
          e0a+=(a[i]=='0');
          e0b+=(b[i]=='0');
        }
      }
      ll flg1=(e0a+o0b)>=(n+1)/2;
      ll flg2=(o0a+e0b)>=(n)/2;
      if(!(flg1&&flg2)) cout<<"No"<<endl;
      else cout<<"Yes"<<endl;
    }
    return 0;
}