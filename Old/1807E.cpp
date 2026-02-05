#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl;
ll const MOD=1000000007;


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


void solve(){
     ll n,i,j,k,l,cnt=-1,flg=0;
     cin>>n;
     vll sum(n+1);
     sum[0]=0;
     rep(i,1,n+1){
          cin>>k;
          sum[i]=sum[i-1]+k;
     }  
     int low=1,high=n,mid;
     while(low<=high){
        mid=low+(high-low)/2;
        cout<<"? "<<mid-low+1<<" ";
        rep(i,low,mid+1) cout<<i<<" ";
        cout<<endl<<flush;
        cin>>k;
        if(sum[mid]-sum[low-1]==k) low=mid+1;
        else{
            high=mid-1;
            cnt=mid;
        }
     }
     cout<<"! "<<cnt<<endl<<flush; 
}
int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) solve();
    return 0;
}