#include <stdio.h>

int length(char f[]){

   int l=0;
   for(int i=0;f[i]!='\0';i++){
    l++;
   }

     return l;

}
int palindrome(char s[]){
    int l=length(s);
    int p=0;
    for(int i=0,j=l-1;i<j;i++,j--){
            if(s[i]!=s[j]){
                p=1;
                break;
            }
            else{
                p=0;
            }

    }
    if(p==0){
        printf("palindrome");
    }
    else{
        printf("not palindrome");
    }


   return p;


  }


int main()
{  char s[1000] ;

   fgets(s,sizeof(s),stdin);
   for(int i=0;s[i]!='\0';i++){
    if(s[i]=='\n'){
        s[i]='\0';
        break;
    }
   }
   palindrome(s);


}
