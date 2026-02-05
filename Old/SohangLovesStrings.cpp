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
        int n,i,j,k,flg=0;
        string s;
        cin>>s;
        n=s.length();
        if(n==1) cout<<-1<<endl;
        else{
            rep(i,0,n-1){
                if(s[i]==s[i+1]){
                    cout<<s[i]<<s[i+1]<<endl;
                    flg++;
                    break;
                }  
            }
            if(flg) continue;
            rep(i,0,n-2){
                if (s[i]!=s[i+1] && s[i]!=s[i+2] && s[i+1]!=s[i+2]) {
                  cout<<s[i]<<s[i+1]<<s[i+2]<<endl;
                  flg++;
                  break;
                }
                if(flg) continue;               
            }
            if(!flg) cout<<-1<<endl;
        }
    }
    return 0;
}