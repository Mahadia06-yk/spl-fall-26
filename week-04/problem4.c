#include <stdio.h>

int main() {
    char s1[1000];

      scanf("%[^\n]",s1);

      int c=0;
      int f=0;
      for( int i=0;s1[i]!='\0';i++){
        if(s1[i]==' '||s1[i]=='\t'){
            f=0;
        }
        else if(f==0) {
            c++;
            f=1;
        }
      }
      printf("Number of words:%d",c);
}
