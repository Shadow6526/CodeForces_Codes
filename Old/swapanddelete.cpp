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
        string a;
        cin>>a;
        int i,cnt0=0,cnt1=0,n=a.length();
        rep(i,0,n) a[i]=='0'? cnt0++:cnt1++;
        rep(i,0,n){
            if(a[i]=='0'){
                if(cnt1) cnt1--;
                else break;
            }
            else{
                if(cnt0) cnt0--;
                else break;
            }
        }
        cout<<n-i<<endl;        
    }
    return 0;
}