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

int notfound(int key,int *arr,int size){
    int start = 0, end = size - 1;
    
    while (start <= end) {
        int mid = start + (end - start) / 2; // To avoid overflow
        if (arr[mid] == key)
            return 0;
        else if (arr[mid] < key)
            start = mid + 1;
        else
            end = mid - 1;
    }
    
    return 1; // Element not found
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        ll i,j=0,k,n,m; 
        cin>>n>>m>>k;
        int a[m],q[k],p[n];
        rep(i,0,m) cin>>a[i];
        rep(i,0,k) cin>>q[i];
        if(n==k){
            rep(i,0,m) cout<<'1';
            cout<<endl;
        }
        else if(n-1>k){
            rep(i,0,m) cout<<'0';
            cout<<endl;
        }
        else{
            rep(i,0,m) {
                if (notfound(a[i], q, k)) {
                    cout << '1';
                } else {
                    cout << '0';
                }
            }
            cout << endl;
        
             
        }
    }
    return 0;
    }
    
