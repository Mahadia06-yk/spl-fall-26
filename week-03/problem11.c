#include <stdio.h>

int main() {
    int r,c;
      scanf("%d %d",&r,&c);
      int arr[r][c];
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
      }
      for(int i=0;i<r;i++){
        for(int l=0,p=c-1;l<p;l++,p--){
            int temp=arr[i][l];
            arr[i][l]=arr[i][p];
            arr[i][p]=temp;
        }
      }
      printf("reversed loop:\n");
      for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[i][j]);

        }
        printf("\n");
      }

}
