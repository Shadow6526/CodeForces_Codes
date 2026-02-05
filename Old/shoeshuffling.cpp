#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)

typedef vector<int> avi;
typedef pair<int,int> pii;
typedef vector<char> arrc;
typedef vector<long long> arrll;
typedef vector<float> arrf;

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
        ll flg=0,n,i;
        cin>>n;
        ll t;
        vector<pair<ll,ll>> arr;
        rep(i,0,n){
            cin >> t;
            arr.push_back({t,i+1});
        }
        sort(arr.begin(),arr.end());
        rep(i,0,n-1){
            if(arr[i].first==arr[i+1].first){
                ll j=i;
                while(arr[j].first==arr[++i].first && i<n ){
                    swap(arr[i].second,arr[i-1].second);
                };
                i--;
            }
            else{ 
                flg=1;
                break;
            }
        }
        if(arr[n-1].first!=arr[n-2].first) flg=1;
        if(flg){
            cout<<-1<<endl;
            continue;
        }
        for(auto s : arr) cout<<s.second<<" ";
        cout<<endl;
    }
    return 0;
}