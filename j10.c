#include<stdio.h>

void main()
{
 int z , x=5,y=-10 , a=4 ,b=2;
 z = x++ - --y*b/a; // Here x=5 will be used because first use than increament.
 printf("%d %d",z,x);

}
