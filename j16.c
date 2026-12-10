#include<stdio.h>
void main()
{
 int i,j;
 for(i=0,j=0;i<10,j<20;i++,j++) // here only i will execute.
 {
   printf("i=%d \t j=%d",i,j);

 }

}
