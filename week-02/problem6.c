#include <stdio.h>

int length(char f[]){

   int l=0;
   for(int i=0;f[i]!='\0';i++){
    l++;
   }

     return l;

}
void string(char f[], char f1[]){
    int len=length(f);
    int len1=length(f1);
    if(len==len1){
    int p=0;
    for(int i=0;f[i]!='\0'&& f1[i]!='\0' ;i++){
        if(f[i]!=f1[i]){
            p=1;
            break;
        }
        else{
            p=0;
        }
    }
    if(p==1){
        printf("different");
    }
    else{
        printf("same");
    }
    }
    else{
            printf("different");

    }
    return;

  }

int main()
{  char s[1000] ;
   char s1[1000] ;
   fgets(s,sizeof(s),stdin);
   fgets(s1,sizeof(s1),stdin);
   string(s,s1);
}
