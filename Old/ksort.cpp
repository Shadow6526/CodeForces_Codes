#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007

int main() {
ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

ll test=1;
cin>>test;
while(test--){
   int n,pre,now,k=0,coins=0,i,m=0;
   cin>>n;
   cin>>pre;
   for (i=1;i<n;i++) {
      cin>>now;
      if (now<pre){
         m=max(pre-now,m);
          k++;
          now=pre;
      }
   }
   cout<<k*(k-1)*m/2<<endl;
   }
   return 0;
}
