#include<stdio.h>

void main()

{

 char *p="hi friends" , *p1;
 p1=p;
 while(p !='\0') ++*p++; // ++*p = first incremented and than showed the value but address
                        //is remains same and *p++ = first printed the value with old address and than incremented the value of p
                        //than address is also changes
 printf("%s",p1);

}
