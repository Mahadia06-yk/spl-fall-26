#include <stdio.h>

int main() {
    int n;
      scanf("%d",&n);
      int arr[n][n];
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
      }
     int s=1;
     for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i][j]!=arr[j][i]){
                s=0;
                break;
            }
        }
     }
     if(s==1){
        printf("symmetric");
     }
     else{
        printf("Not symmetric");
     }

}
