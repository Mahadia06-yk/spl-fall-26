#include <stdio.h>

int main() {
    char s1[1000];
      char s2[1000];
      scanf("%[^\n]",s1);
      scanf(" %[^\n]",s2);
      int i;
      for(int i=0;s1[i]!='\0';i++){

      }
      for(int j=0;s2[j]!='\0';j++){
        s1[i]=s2[j];
        i++;
      }
      s1[i]='\0';
      printf("%s\n",s1);
}
