c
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
int removeing(int *a,int key, int size){
    int i,j=0,b[size];
    rep(i,0,size){
        if(a[i]!=key){
            b[j++]=a[i];
        }
    }
    rep(i,0,j){
        if(b[i]!=b[j-i-1]){
            return 0;
        }
    }
    return 1;
}

int main() {
    fastIO();
    int tests=1;
    cin>>tests;
    while(tests--) {
        int n,i,j,k=1,cnt=1,flg=1;
        cin>>n;
        int arr[n];
        rep(i,0,n) cin>>arr[i];
        rep(i,0,n/2){
            if(arr[i]!=arr[n-i-1]){
                flg=0;
                if(arr[i+1]==arr[n-i-1] ){
                    //removeing arr[i]
                    flg=removeing(arr,arr[i],n);
                }
                else if(arr[i]==arr[n-i-2]){
                    //removeing arr[n-i-1]
                    flg=removeing(arr,arr[n-i-1],n);
                }
                else{ //removeing arr[i] removeing arr[n-i-1]
                     flg=removeing(arr,arr[i],n);
                     if(flg) break;
                     flg=removeing(arr,arr[n-i-1],n);
                }
                break;
            }
        }
        if(flg) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
    return 0;
}