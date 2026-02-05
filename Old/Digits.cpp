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
      int n,d;
      cin>>n>>d;
      cout<<1<<" ";
      if(d%3==0|| n>=3) cout<<3<<" ";
      if(d==5 || d==0) cout<<5<<" ";
      if(d==7||n>2) cout<<7<<" ";
      if(d==9||n>=6||(d%3==0&&n>=3)) cout<<9<<" ";
      cout<<endl;
    } 
    return 0;
}