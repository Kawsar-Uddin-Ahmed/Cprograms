#include<stdio.h>
void main()
{
 int i=3 , *j , **k;
 j =&i;
 k=&j;
 printf("%d%d%d",*j,**k,*(*k)); // *j=i=3 , **k=*j=i=3 , *(*k) = *j = i = 3


}
