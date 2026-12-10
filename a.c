#include<stdio.h>


int main()
{
  char c;
  scanf("%c",&c);

  switch(c){
    case 'R': printf("RED");
    case 'W': printf("WHITE");
    case 'B': printf("BLUE");
    default: printf("ERROR");break;


  }
}
