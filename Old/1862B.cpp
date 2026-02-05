#include<iostream>
#include<vector>
using namespace std;
int main(){
     int T;
     cin>>T;
     while(T--){
          int n,i,j;
          cin>>n;
          vector<int> b(n),a;
          for(i=0;i<n;i++) cin>>b[i];
          if(n==1){
               cout<<1<<endl<<b[0]<<endl;
               continue;
          }
          for(i=0;i<n-1;i++){
               a.push_back(b[i]);
               if(b[i]>b[i+1]) a.push_back(1);
          }
          a.push_back(b[i]);
          cout<<a.size()<<endl;
          for(auto x:a) cout<<x<<" ";
          cout<<endl;
     }
}
// 4 6 3
//4 6 1 3\
//4 6 3