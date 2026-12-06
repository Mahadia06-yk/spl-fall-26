#include <stdio.h>

int main() {
    int n;
      printf("Enter N: ");
      scanf("%d",&n);
      int arr[n],product=1;
      for(int i=0;i<n;i++){
        printf("Enter the %d element:",i);
        scanf("%d",&arr[i]);
        product=product*arr[i];
      }
      printf("%d",product);
}
