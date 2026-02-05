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
        ll n;
        cin>>n;
        ll i,f,sum=0;
        vector<pair<ll,ll>> arr;
        rep(i,0,n){
            cin>>f;
            sum+=f;
            arr.pb({f,i+1});
        }
        sort(arr.begin(),arr.end());
        vector<ll> a;
        a.pb(arr[0].second);
        sum-=arr[0].first;
        // cout<<arr[0].first<<endl;
        rep(i,1,n){
            if(sum==arr[i-1].first){
                a.pb(arr[i].second);
                // cout<<"??"<<arr[i].second<<"??"<<endl;
                sum-=arr[i].first;
            }
            else break;
        }
        if(i==n)cout<<-1<<endl;
        else{
            cout<<a.size()<<endl;
            for(auto x:a){
                cout<<x<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}