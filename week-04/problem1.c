#include <stdio.h>
#include <stdlib.h>


int main()
{
    char str[1000];
    int l=0;
    scanf("%[^\n]s",str);
    while(str[l]!='\0'){
        l++;
    }
    printf("The length is:%d",l);
}