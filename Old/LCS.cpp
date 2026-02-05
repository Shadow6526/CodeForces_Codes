#include <bits/stdc++.h>
#include <iomanip>
using namespace std;
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if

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
     string a,b;
     cin>>a>>b;
     ll i,j,na,nb;
     na=a.size();
     nb=b.size();
     i=j=0;
     while(i<na && j<nb){
          if(a[i]==b[j]) j++;
          i++;
     }
     cout<<(j)<<endl;;
    return 0;
}
