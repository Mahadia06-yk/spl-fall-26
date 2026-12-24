#include <stdio.h>
int length(char f[]){

   int l=0;
   for(int i=0;f[i]!='\0';i++){
    l++;
   }
   printf("%d",l);
     return l;








    }


int main()
{
    char s[1000];
    fgets(s,sizeof(s),stdin);
    length(s);

}


