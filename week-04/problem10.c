#include <stdio.h>

int main() {
    char s[1000],s1[1000];
      scanf(" %[^\n]",s);

      int l=0;
      for(int i=0;s[i]!='\0';i++){
            s1[i]=s[i];
        l++;
      }
      s1[l]='\0';
      int j=l-1;
      for(int i=0;i<j;i++){
        int temp=s[i];
        s[i]=s[j];
        s[j]=temp;
        j--;
      }
     int p=1;
     for(int i=0;s[i]!='\0';i++){
        if(s1[i]!=s[i]){
            p=0;
        }
     }
     if(p==1){
        printf("palindrome");
     }
     else{
        printf("Not palindrome");
     }

}
