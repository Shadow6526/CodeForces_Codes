#include<iostream>
#include<algorithm>
using namespace std;
int main(){
   int t;
   cin>>t;
   while(t--){
      int n,l,t1,t2,s;
      cin>>n>>l>>l>>t1>>t2>>s;
      if(t1==s||t2==s){
         cout<<1<<endl;
         continue;
      }
      if(t1>t2) swap(t1,t2);
      if(s<t1) cout<<t1-1<<endl;
      else if(s>t2) cout<<n-t2<<endl;
      else{
         if(t2-t1-2) cout<<t2-t1-2<<endl;
         else cout<<1<<endl;
      }
   }
}
