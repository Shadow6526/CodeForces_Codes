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
    // cin>>tests;
    while(tests--) {
       ll n,k,i,teams=0;
       cin>>n>>k;
       ll arr[n];
       rep(i,0,n) cin>>arr[i];
       sort(arr,arr+n);
       reverse(arr,arr+n);    //1 3 2 9 8 7 3 2      4
       rep(i,0,n){              //1 2 2 3 3 7 8 9    9 8 7 3 3 2 2 1
            ll req=(k)/arr[i];
            if(n-req>i) teams++;
            n-=req;
       }
       cout<<teams<<endl;
    }
    return 0;
}