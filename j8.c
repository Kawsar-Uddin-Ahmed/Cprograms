#include<stdio.h>

void main()
{
  char p[] = "%d\n";  //p is an array: ['%', 'd', '\n', '\0']
  p[1] = 'c'; // Here the c becomes %c\n because of the p[] = "%d\n" = "%c\n"
  printf(p,65);

  char s[] = {'a','b','c','\n','c','\0'};
  char *str1 , *str2;
  str1 = s;
  str2 = s;
  printf("%c\n",str1);


}
