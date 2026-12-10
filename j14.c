#include<stdio.h>

void main()
{
 int a=10,b=11,c=13,d;
 d = (a=c,b+=a,c=a+b+c);//As all have operator with same priority so all will work by d result will be the highest number.
 printf("%d %d %d %d",d,a,b,c);

}
