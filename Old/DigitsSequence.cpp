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
        // cin>>tests;
        while(tests--) {
            int n;
            cin>>n;
            if(n<=9) cout<<n<<endl;
            else if(n<=189){
                n-=9;
                if(n%2==1) cout<<(n+19)/20;
                else cout<<((n-2)%20)/2;
            }
            else if(n<=2889){
                n-=189;
                if(n%3==1)cout<<(n+299)/300;
                else if(n%3==2)cout<<(n/30)%10<<endl;
                else cout<<((n-3)%30)/3;
            }
            else{
                n-=2889;
                if(n%4==1) cout<<(n+3999)/4000;
                else if(n%4==2) cout<<(n/400)%10<<endl;
                else if(n%4==3) cout<<(n/40)%10<<endl;
                else cout<<((n-4)%40)/4;
            }
        }
        return 0;
    }