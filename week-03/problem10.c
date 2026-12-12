#include <stdio.h>

int main() {
    int n,s1=0,s2=0,s3=0,s4=0;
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
                    s1=s1+arr[i][j];
                }
            }
        }
        printf("\n");
        printf("Last row:");
                for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==n-1 && (j>=0&&j<n)){
                    printf("%d ",arr[i][j]);
                    s2=s2+arr[i][j];
                }
            }
        }
        printf("\n");
        printf("Major diagonal:");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                    printf("%d ",arr[i][j]);
                    s3=s3+arr[i][j];
                }
            }
        }
        printf("\n");
        printf("Minor diagonal:");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i+j==n-1){
                    printf("%d ",arr[i][j]);
                    s4=s4+arr[i][j];
                }
            }
        }
      }
        else{
            printf("Invalid input");
        }
        printf("\n");
        printf("sum=%d",s1+s2+s3+s4);
}
