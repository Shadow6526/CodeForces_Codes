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
      int r,g,b;
      cin>>r>>g>>b;
      int main1,main2;
      main1=max(r,g);
      main1=max(main1,b);
      r=(r+1)/2+30+((main1-r+1)/2)*3-(main1!=r);
      g=(g+1)/2+30+((main1-g+1)/2)*3-(main1!=g);
      b=(b+1)/2+30+((main1-b+1)/2)*3-(main1!=b);
      main1=max(r,g);
      main1=max(main1,b);
      cout<<main1<<endl;
    }
    return 0;
}