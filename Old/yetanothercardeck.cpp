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
        int n,i,j,q,x;
        cin>>n>>q;
        vi qrr,ans;
        list<int> arr;
        rep(i,0,n){
            cin>>x;
            arr.pb(x);
        }
        rep(i,0,q){
            cin>>x;
            qrr.pb(x);
        }
        rep(i,0,q){
            int k=qrr[i];
            j=0;
            for(auto x:arr){
                if(x==k) break;
                j++;
            }
            auto it = arr.begin();
            advance(it, j);
            int tobpsh=*it; 
            // cout<<"--"<<tobpsh<<"--";
            arr.erase(it);
            arr.push_front(tobpsh);
            ans.pb(j+1);
        }
       for(int x:ans) cout<<x<<" ";
       cout<<endl;        
    }
    return 0;
}