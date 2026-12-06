#include <stdio.h>

int main() {
    int r,c;
      printf("Enter the row and column: ");
      scanf("%d %d",&r,&c);
      int A[r][c];
      
      
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&A[i][j]);
        }
      }
      int max=A[0][0];



      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
                if(A[i][j]>max){
                    max=A[i][j];
                }

        }

      }
      printf("Maximum value:%d",max);
}
