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
        ll na,nb,i,j,k,l,cnt=0,flg=0;
        string a,b,t;
        cin>>a>>b;
        if(a.size()>b.size()) swap(a,b);
        na=a.size();
        nb=b.size();
        rep(i,0,na){
            rep(j,1,na+1-i){
                t=a.substr(i,j);
                if(b.find(t)!= -1) cnt=max(cnt,j);
                else break;
            }
            if(cnt==na-i) break;
        }
        cout<<na+nb-2*cnt<<endl;
    }
    return 0;
}