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
    cin>>tests;
    while(tests--) {
        int n;
        cin>>n;
        ll flg=0,a1[n],a2[n],i;
        rep(i,0,n)  cin>>a1[i];
        rep(i,0,n)  cin>>a2[i];
        rep(i,1,n-1){
            if(a1[i]==a2[i] || a1[i-1+(i==0)]==a2[i] || a1[i+1-(i==(n-1))]==a2[i]){
                flg=1;
                break;
            } 
        }
        if(flg || n<3) cout<<"Bob"<<endl;
        else cout<<"Alice"<<endl;
                
    }
    return 0;
}