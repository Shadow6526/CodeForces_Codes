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

bool binarySearch(auto arr, ll n, ll target,auto f) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;  // Prevent overflow

        if (f[mid]==0 && arr[mid] == target){
            f[mid]++;
            return true;
        }
            
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return false;
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,x,y,z,c,d,cnt=0;
      bool flg=true;
      cin>>n>>d>>c;
      // n*=n;
      vll a(n*n);
      rep(i,0,n*n) cin>>a[i];
      sort(all(a));
      l=a[0];
      vll f(a[n-1],0);
      rep(i,0,n){
         rep(j,0,n){
            k=l+c*i+d*j;
            flg=binarySearch(a,n*n,k,f);
            if(!flg) break;
         }
         if(!flg) break;
      }
      if(!flg)cout<<"No";
      else cout<<"Yes";
      cout<<endl;


    }
    return 0;
}