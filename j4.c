#include<stdio.h>

void main()
{
  int i=0,j=0;
  if(i && j++)
  {
    printf("%d..%d\n",i++,j);

  }
  printf("%d..%d\n",i,j);
  // && = it will return zero if one variable is zero.it’s 0 (false), stops immediately (short-circuit).
  // || = it will return 1 if one variable is non-zero.but the returned 1 will on the non-zero number side.It’s non-zero (true),
          //stops immediately (short-circuit).
  int a = 5 , b = 0;
  printf("%d..%d\n",a&&b); // Return 0 because one variable is zero. It will return one if both variableare non-zero
  printf("%d..%d",a||b); // Return 1 because one variable is non-zero.It will return zero if both variable are zero
}
