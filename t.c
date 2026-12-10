#include<stdio.h>

int main()
{
 int *ptr , a=10;
 ptr=&a;
 *ptr+=1;// add one with value and than the *ptr and a both changed.
 printf("%d,%d\n",*ptr,a);

}
