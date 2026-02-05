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

bool customSort(const pair<int, int> &a, const pair<int, int> &b) {
    if (a.first == b.first)
        return a.second < b.second; 
    return a.first < b.first;     
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        int n,i,maxi=0,j,l=0,k,cnt=0;
        cin>>n>>k;
        int arr[n];
        vector<pair<ll,ll>> a;
        rep(i,0,n){
           cin>>arr[n];
           maxi=max(maxi,arr[i]);
        }
        int freq[maxi];
        rep(i,0,maxi) freq[i]=0;
        rep(i,0,n){
            if(freq[arr[n]]>1) a.pb({arr[i],++l});
        }
        sort(a.begin(),a.end(),customSort);
        rep(i,0,n){
            if(a[i].first==a[i+1].first){
                j=i;
                while(i<n && a[i+1].second-a[j].second-1<=k && a[j].first==a[i].first ) i++;


            }
        }        
    }
    return 0;
}