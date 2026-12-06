#include <stdio.h>

int main() {
    int r,c;
      printf("Enter the row and column: ");
      scanf("%d %d",&r,&c);
      int A[r][c];
      int B[r][c];
      printf("Enter A:");
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&A[i][j]);
        }
      }
      printf("Enter B:");
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&B[i][j]);
        }
      }
      printf("Show C:\n");
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",A[i][j]+B[i][j]);
        }
        printf("\n");
      }
}
