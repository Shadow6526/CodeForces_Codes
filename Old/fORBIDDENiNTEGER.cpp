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
        ll n,i,j,k,x,l,cnt=0,flg=0;
        cin>>n>>k>>x;
        if(x==1){
            if((k<3 && n%2) || k==x) cout<<"No"<<endl;
            else if(n%2==0){
                cout<<"Yes"<<endl;
                cout<<n/2<<endl;
                while(cnt<n){
                    cout<<2<<" ";
                    cnt+=2;
                }
                cout<<endl;
            }
            else{
                cout<<"Yes"<<endl;
                 cout<<n/2<<endl;
                while(cnt+3<n){
                    cout<<2<<" ";
                    cnt+=2;
                }
                cout<<3<<endl;
            }
        }
        else{
            cout<<"Yes"<<endl;
            cout<<n<<endl;
            while(cnt++<n) cout<<1<<" ";
            cout<<endl;
        }

    }
    return 0;
}