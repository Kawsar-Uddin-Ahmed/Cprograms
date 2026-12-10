#include<stdio.h>

int main()
{
  int a=1,b=2,c=3;
  printf("%d\n",a+=(a+=3,5,a)); // a=1 => a+=3 => a=a+3 = 1+3=4 ; a+=4 ; a=4+4 =>a=8
  printf("%d",a+=(a+=3,25,a)); // a=8 => a+=3 => a=a+3 = 8+3=11 ; a+=11 ; a=11+11 =>a=22

  return 0;

}
