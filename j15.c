#include<stdio.h>

void main()
{
 int a=10,b;
 b = a++ + ++a;//a = 10 b = a + (a+1)+(1)
 printf("%d %d %d %d",b,a++,a,++a);

}
