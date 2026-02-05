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
        ll b,s,n,i,j,k,l,cnt=0,flg=0;
        cin>>n>>k>>b>>s;
        if(k*b>s){
            cout<<-1<<endl;
            continue;
        }
        else if(n*k<10e18){
            if(k*b+n*(k-1)<s){
                 cout<<-1<<endl;
                continue;
            }
        }
        vll a(n,0);
        a[0]=k*b;
        s-=k*b;
        while(s>k-1) a[cnt++]+=k-1,s-=(k-1);
        a[cnt]+=(s);
        for(auto x:a) cout<<x<<" ";
        cout<<endl;

    }
    return 0;
}