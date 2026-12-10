#include<stdio.h>

void display(char *string)
{
 printf("%s",string);

}

// If you want with out pointer:
/*
void display(char string[])
{
 printf("%s",string);

}
*/
void main()

{
 char string[] ="Hello World";
 display(string);
}
