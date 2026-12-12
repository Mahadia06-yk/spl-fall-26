#include <stdio.h>

int main() {
    int r,c;
      scanf("%d %d",&r,&c);
     int  arr[r][c];
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
      }
      int min=arr[0][0];
      int I=0;
      int J=0;
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]<min){
                min=arr[i][j];
                I=i;
                J=j;
            }
        }
      }
      printf("Min:%d\n",min);
      printf("Index of minimum value:[%d][%d]",I,J);
}
