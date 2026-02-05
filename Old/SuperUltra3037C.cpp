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
///////////////////////////////////////////////////////////////////////////////////////////////// 
bool isPrime(int num) {
    if (num <= 1)
        return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return false;
    }
    return true;
}
/////////////////////////////////////////////////////////////////////////////////////////////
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
        int n,j,i,k;
        cin>>n;
        if (n<=4) {
            cout<<"-1"<<endl;
            continue;
        }
        for(i=1;i<=n;i+=2) cout<<i<<" ";
        i-=2*(i!=n);
        j=2;
        while(j<=n && isPrime(i+j)) j+=2;
            k=j;
            cout<<k<<" ";
        for(i=2;i<=n;i+=2){
           if(i!=k) cout<<i<<" ";
        }
        cout<<endl;;
    }
    return 0;
}