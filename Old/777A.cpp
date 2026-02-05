#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

#define print(v) for(auto jdsfnc : v) cout << jdsfnc << " ";
#define ll long long 
#define pp pop_back()
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(i=a;i<b;i++)
#define rrep(i,a,b) for(i=a;i>=b;i--)
#define elif else if
#define Yesif(flg) cout<<(flg==0? "NO":"YES")<<endl;
ll const MOD=10000007;


typedef vector<int> vi;
typedef pair<ll,ll> pll;
typedef vector<string> vs;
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
    // cin>>tests;
    while(tests--) {
      ll n,i,j,k,l,cnt=0,flg=0;
       cin>>n>>k;
       n=n%6;
       switch(n){
         case 0:  
               flg=k;
               break;
         case 1:
               if(k==0) flg=1;
               elif(k==1) flg=0;
               elif(k==2) flg=2;
               break;

         case 2:
               if(k==0) flg=1;
               elif(k==1) flg=2;
               elif(k==2) flg=0;
               break;
         case 3:
               if(k==0) flg=2;
               elif(k==1) flg=1;
               elif(k==2) flg=0;
               break;
         case 4:
               if(k==0) flg=2;
               elif(k==1) flg=0;
               elif(k==2) flg=1;
               break;
         case 5:
               if(k==0) flg=0;
               elif(k==1) flg=2;
               elif(k==2) flg=1;
               break;
       }  

       cout<<flg<<"\n";git branch

    }
    return 0;
}