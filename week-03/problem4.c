#include <stdio.h>

int main() {
    int r;
    printf("Enter the row and column: ");
      scanf("%d",&r);
      int arr[r][r];
      for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            scanf("%d",&arr[i][j]);
        }
      }
      printf("Major diagonal:\n");
      for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            if(i==j){
                printf("%d ",arr[i][j]);
            }
        }
      }
      printf("\nMinor diagonal:\n");
      for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            if(i+j==r-1){
                printf("%d ",arr[i][j]);
            }
        }
      }
}
