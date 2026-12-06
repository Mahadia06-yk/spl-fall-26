#include <stdio.h>

int main() {
    int r,c;
      printf("Enter r and c: ");
      scanf("%d %d",&r,&c);
      int arr[r][c];
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
      }
      printf("Row-wise:\n");
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[i][j]);
        }

      }
      printf("\nColumn-wise:\n");
      for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d ",arr[j][i]);
        }
      }
}
