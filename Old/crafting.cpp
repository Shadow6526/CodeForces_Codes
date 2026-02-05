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
        long int n,count=0;
    cin>>n;
    long long int a[n] , b[n],temp;
    for(long int i=0;i<n;i++) cin>>a[i];
    for(long int i=0;i<n;i++ ){
        cin>>temp;
        b[i] = a[i] - temp;
        if(b[i]<0)
            count++;
    }
    if(count==0)
        cout<<"YES"<<endl;
    else if(count > 1)
        cout<<"NO"<<endl;
    else{
        sort(b,b+n);
        if(abs(b[0])<=b[1])
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }

    }
    return 0;
}