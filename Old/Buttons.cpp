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
        ll a,b,c,n,i,j,k,l,cnt=1,flg=0;
        cin>>a>>b>>c;
        if(c%2) cnt=2;
        if(cnt==1){
            if(a>b) cout<<"First"<<endl;
            else cout<<"Second"<<endl;
        }
        else{
            if(b>a) cout<<"Second"<<endl;
            else cout<<"First"<<endl;
        }
    }
    return 0;
}