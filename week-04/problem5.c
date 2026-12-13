#include <stdio.h>

int main() {
    int l;

      char s[1000];
      scanf(" %[^\n]", s);
      for(int i=0;s[i]!='\0';i++){
        l++;
      }
      int j=l-1;

      for(int i=0;i<j;i++){
        int temp=s[i];
        s[i]=s[j];
        s[j]=temp;
        j--;
      }
      printf("%s", s);
}
