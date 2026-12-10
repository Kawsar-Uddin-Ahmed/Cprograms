#include<stdio.h>

int main()

{

 char *p;
 p = "Yeyllow"; // p(it char *p) = &p (this the second variable p)
 char c[] = "Hello";
 printf("%s",&c);
 printf("%c\n",*&*p);
 printf("%c",*&*(p+4));

}
