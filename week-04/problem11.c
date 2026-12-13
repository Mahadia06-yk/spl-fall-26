#include <stdio.h>

int main() {
    char s[1000];
      scanf("%[^\n]",s);
      int sum=0;
      for(int i=0;s[i]!='\0';i++){
        if(s[i]>='0' && s[i]<='9'){
            s[i]=s[i]-'0';
            sum=sum+s[i];
        }
      }
      printf("sum:%d",sum);
}
