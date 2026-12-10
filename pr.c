#include <stdio.h>

int main()
{
   int i=10;int k=12;
   int j = i++;//first j=i(old value means the work is done) than imediatly i increase its value 1 so i=increase value
   printf("%d\n",i);//i = 11
   printf("%d\n",j);//j =10
   printf("%d\n",k);//It will print 12 because first work than increment


  }
