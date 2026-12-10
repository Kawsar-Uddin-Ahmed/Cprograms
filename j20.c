#include<stdio.h>

void main()
{
 int s=0;
 while(s++<10)
 {
  if(s<4 && s<9)
  {
   continue; // It will continue if loop until s=3. continue will not allow command under them in c program.They will again start the
             // program from the main place with the new value.
  }
  printf("%d\t",s);

 }

}
