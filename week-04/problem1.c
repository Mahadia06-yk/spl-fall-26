#include <stdio.h>
#include <stdlib.h>


int main()
{
    char str[1000];
      scanf("%[^\n]s",str);
      int l=0;
      for (int i=0;str[i]!='\0';i++){

        l++;
      }
      printf("Input:%s\n",str);
      printf("The length:%d",l);
}