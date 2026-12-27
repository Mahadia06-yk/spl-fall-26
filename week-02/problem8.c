#include <stdio.h>

int length(char f[]){

   int l=0;
   for(int i=0;f[i]!='\0';i++){
    l++;
   }

     return l;

}
void compare(char s[], char s1[]){

    int l=length(s);
   int l1=length(s1);
    if(l==l1){
    int p=0;
    for(int i=0;s[i]!='\0';i++){
            if(s[i]>='A'&& s[i]<='Z'){
                s[i]=s[i]+32;
            }
    }
    for(int i=0;s1[i]!='\0';i++){
            if(s1[i]>='A'&& s1[i]<='Z'){
                s1[i]=s1[i]+32;
            }
    }
            for(int i=0;s[i]!='\0';i++){
                if(s[i]!=s1[i]){
                    p=1;
                    break;
                }
            }


    if(p==0){
        printf("same");
    }
    else{
        printf("different");
    }

    }

else{
    printf("different");
}
return;



  }


int main()
{  char s[1000] ;
   char s1[1000];


   fgets(s,sizeof(s),stdin);
   fgets(s1,sizeof(s1),stdin);

   compare(s,s1);


}
