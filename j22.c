#include<stdio.h>

void main()

{
 int array[10];
 int *i = &array[2] ;
 int *j = &array[5];
 int diff = j - i; //In array it will take the element number not the address byte.
 printf("%d",diff);

}

