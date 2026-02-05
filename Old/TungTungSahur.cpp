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
        int n,i,j=0,k=1,cntL=0,cntR=0,L=0,R=0;
        string og, chk;
        cin>>og>>chk;
        n=og.length();
        rep(i,0,n){
            // if(og[i]!=chk[j]){
            //     cout<<"NO"<<endl;
            //     k=0;
            //     break;
            // }
            if(og[i]=='L'){
                while(og[i++]=='L')cntL++;
                while(chk[j++]=='L')L++;
                i-=2;
                j--;
                // cout<<L<<"<-->"<<cntL<<endl;
                if(cntL*2<L || L<cntL){
                    cout<<"NO"<<endl;
                    k=0;
                    break;
                }
                cntL=0;
                L=0;
            }
            else{
                while(og[i++]=='R')cntR++;
                while(chk[j++]=='R')R++;
                i-=2;
                j--;
                // cout<<R<<"<-->"<<cntR<<endl;
                if(cntR*2<R || R<cntR){
                    cout<<"NO"<<endl;
                    k--;
                    break;
                }
                cntR=0;
                R=0;
            }
        }
        if(og[i]!=chk[j] && k){
            cout<<"NO"<<endl;
            continue;
        }
        if(k) cout<<"YES"<<endl;

    }
    return 0;
}