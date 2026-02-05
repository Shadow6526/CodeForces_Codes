#include <bits/stdc++.h>
#include <iomanip>
using namespace std;

void fastIO() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}


int main() {
    fastIO();
     string s;
     cin>>s;
     int n=s.size(),o,t,tt,i;
     o=t=tt=0;
     for(i=0;i<n;i+=2){
          if(s[i]=='1')o++;
          if(s[i]=='2')t++;
          if(s[i]=='3')tt++;
     }
     for(i=0;i<n;i+=2){
          if(o-->0)s[i]='1';
          else if(t-->0)s[i]='2';
          else if(tt-->0)s[i]='3';
     }
     cout<<s<<endl;
    return 0;
}
