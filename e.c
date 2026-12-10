#include<stdio.h>

void main()
{

 char s[] = "man";
 int i;
 for(i=0;s[i];i++)
 {
   printf("%c%c%c%c",s[i],*(s+i),*(i+s),i[s]); // s[0]==*(0+s)=*(s+0)=0[s]=All are same.

 }

}
