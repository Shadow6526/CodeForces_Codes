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
int isPrime(ll n){
    ll rt=n,flg=1,i;
    if(n==1) return 0;
        for(i=2;i*i<=n;i++){
            if(n%i==0){
                flg=0;
                break;
            }
        }
        return flg;
}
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
        ll i=0,x,y,k,flg=0,n=x,digits,remains=0;
        cin>>x>>k;
        if(k>2){
            cout<<"No"<<endl;
        }
        else if(k==2){
            if(x!=1) cout<<"No"<<endl;
            else cout<<"Yes"<<endl;
        }
        else{
            if(isPrime(x)) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
        }
    return 0;
}