#include<stdio.h>

void main()
{
  int a = 8;
  printf("a = %d",sizeof(a));
  printf("\n");
  static int i=5;
  if(--i)
  {
    printf("%d\n",i);
    main(); //main() will be called recursively until the i becomes 0
    printf("%d",i);
  }

}
