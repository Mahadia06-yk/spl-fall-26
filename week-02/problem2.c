#include <stdio.h>

void Input(char c){
    printf("Value received from main: %c",c);
  }

int main()
{  char p;
   scanf(" %c",&p);
   Input(p);
}
