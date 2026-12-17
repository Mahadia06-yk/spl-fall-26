#include <stdio.h>

void oddeven(int c){
    if(c%2==0){
        printf("Even");
    }
    else{
        printf("Odd");
    }
  }

int main()
{  int p;
   scanf("%d",&p);
   oddeven(p);
}
