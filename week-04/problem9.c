#include <stdio.h>

int main() {
    char s[1000];
      scanf(" %[^\n]",s);
      char p;
      scanf(" %c",&p);
      int c=0;
      for(int i=0;s[i]!='\0';i++){
        if(s[i]==p){
            c++;
        }
      }
      printf("%d",c);
}
