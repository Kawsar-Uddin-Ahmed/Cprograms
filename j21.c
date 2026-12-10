#include<stdio.h>

int main()
{
    int a = 10;
    int *ptr;    // pointer to int
    int *p;

    ptr = &a;    // ptr stores address of a
    printf("ptr points to value = %d\n", *ptr);   // prints 10
    printf("ptr address = %p\n", ptr);     // prints address of a

    p = ptr;     // p now also points to address
    printf("p points to value = %d\n", *p);       // prints 10
    printf("p points to address = %d\n", p); // address

    return 0;
}
