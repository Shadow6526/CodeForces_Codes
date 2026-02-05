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
        ll n,i,j,k,l=-1,cnt=0,c=0,flg=0,chk=1;
        cin>>n>>k;
        ll a[n],b[n];
        rep(i,0,n) cin>>a[i];
        rep(i,0,n) cin>>b[i];
        rep(i,0,n){
            if(b[i]!=-1){
                if(flg!=0){
                    if(l!=a[i]+b[i]){
                        chk=0;
                        break;
                    }
                }
                else{
                    flg=1;
                    l=a[i]+b[i];
                    
                }
            }
        }
            if(!chk){
                cout<<0<<endl;
                continue;
            }
            flg=0;
            chk=1;
            
            rep(i,0,n){
                if(b[i]==-1){
                    c++;
                    cnt=l-a[i];
                    if((cnt>k || cnt<0) && l!=-1){
                        chk=0;
                        // cout<<cnt<<endl;
                        break;
                    }
                }
            }
            if(!chk){
                cout<<0<<endl;
                continue;
            }
            if(c!=n){
                cout<<1<<endl;
            }
            else{
                sort(a,a+n);
                l=a[0]+k;
                cout<<l-a[n-1]+1<<endl;
            }
            
        }
    
    return 0;
}