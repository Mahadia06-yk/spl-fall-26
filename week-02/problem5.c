#include <stdio.h>

int len(char f[]){

   int l=0;
   for(int i=0;f[i]!='\0';i++){
    l++;
   }

     return l;
}
void reverse(char s[],int l){

    for(int i=0,j=l-1;i<j;i++,j--){
        char temp=s[i];
        s[i]=s[j];
        s[j]=temp;
    }
    printf("Reversed Array:%s",s);





    }












int main()
{
    char s[1000];
    fgets(s,sizeof(s),stdin);
    int l=len(s);
    reverse(s,l);

}
