#include <stdio.h>

int main() {
    int n,s=0;
      scanf("%d",&n);
      if(n>0 && n%2!=0){
       int arr[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
               scanf("%d",&arr[i][j]);
            }
        }

        printf("First row:");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==0 && (j>=0&&j<n)){
                    printf("%d ",arr[i][j]);

                }
            }
        }
        printf("\n");
        printf("Last row:");
                for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==n-1 && (j>=0&&j<n)){
                    printf("%d ",arr[i][j]);

                }
            }
        }
        printf("\n");
        printf("Major diagonal:");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                    printf("%d ",arr[i][j]);

                }
            }
        }
        printf("\n");
        printf("Minor diagonal:");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i+j==n-1){
                    printf("%d ",arr[i][j]);

                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j||i+j==n-1||i==n-1 && (j>=0&&j<n)||i==0 && (j>=0&&j<n)){
                    s=s+arr[i][j];
                }
            }
        }
      }
        else{
            printf("Invalid input");
        }
        printf("\n");
        printf("sum=%d",s);
}
