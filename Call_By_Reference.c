#include<stdio.h>

void addTen(int *x)
{
  *x = *x + 10; // here you cannot use normal x because it will known as address not value for value use *x

}

void main()
{
 int a = 5;
 addTen(&a); // Passing the address to the function.
 printf("%d",a); // value will be changed because the change of the value happens in the address where the sended value was kept.


}
