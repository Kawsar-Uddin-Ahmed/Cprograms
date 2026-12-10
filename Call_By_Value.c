#include<stdio.h>


//A copy of the variable is passed to the function. Changing the parameter inside the function does not affect '
//the original variable .Remember the value will remain unchanged until the function is void but if it returns value
//than the value will change'

void addTen(int x)
{
 x = x + 10;

}

int main()
{
 int a =5;
 addTen(a);
 printf("%d",a); //Now change will happen because the addTen() did not return anything. so the output wiil be 5.

}
