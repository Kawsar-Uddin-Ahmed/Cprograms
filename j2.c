#include<stdio.h>

void main()

{

 char *p; int a = 65;
 //printf("%d %d",sizeof(*p),sizeof(p)); // *p= value .So 1 byte only p = &p address needs 4 bytes.
 printf("%d",sizeof(a));

}
