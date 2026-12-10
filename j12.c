#include<stdio.h>
int main()
{
 int i=0,j=0,k=0,l=0;
 printf("%d %d\n",i++,i); //The compiler will start work from the side of the increment.
 printf("%d %d\n",j,j++);
 printf("%d %d\n",k,++k);
 printf("%d %d\n",++l,l);

}
