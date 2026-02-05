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
        int n,k;
        cin>>n>>k;
        int arr [n],i,cnt=0,maxi=0;
        rep(i,0,n) cin>>arr[i];
        rep(i,0,n-1){
            if(arr[i]!=arr[i+1]) cnt++;
            else{
                cnt++;
                maxi=max(maxi,cnt);
                cnt=0;
            }
        }
        if(arr[i]!=arr[i-1]) cnt++;
        maxi=max(maxi,cnt);
        cout<<maxi<<endl;
    }
    return 0;
}