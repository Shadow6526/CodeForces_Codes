// #include<stdio.h>
// int main(){
//      char word[1000];
//      scanf("%s",word);
//      int i,n=0;
//      while(word[n]!='\0') n++;
//      printf("%s",((n%2)||n==2)? "YES":"NO");
// }
#include<stdio.h>
int main() {
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        int arr[n];
        for(int i=0; i<n; i++){
            scanf("%d", &arr[i]);
        }
        int even=0;
        int odd=0;
        for(int i=0; i<n; i++){
          even+=(i%2==0 && arr[i]%2!=0);
          odd+=(i%2==1 && arr[i]%2!=1);
        }
        if(even==odd)
        printf("%d\n", even);
        else
        printf("-1\n");
    }

    return 0;
}