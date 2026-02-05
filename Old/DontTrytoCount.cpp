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
        ll n,i,j,k,l,cnt=0,flg=0;
        cin>>n>>k;
        string a,b;
        cin>>a>>b;
        while(a.size()<(n+k)*b.size()){
            if(a.find(b) != string::npos){
                flg=1;
                break;
            }
            else{
                cnt++;
                a+=a;
            }
        }
        if(flg) cout<<cnt<<endl;
        else cout<<-1<<endl;
    }
    return 0;
}