#include<stdio.h>

void main()
{
 int i=3;
 int j;
 j = sizeof(++i + ++i); //No expression works inside the sizeof()
 printf("i=%d j=%d",i,j);
}
