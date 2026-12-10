#include<stdio.h>

void main()
{
 printf("\nab");
 printf("\bsi"); //\b backspace goes one step back and overwrite the previous letter.
 printf("\rha"); // \r means carriage return means any subsequent characters printed after a \r will overwrite the existing
                 // characters on that same line from the beginning.
 //printf("Hello Brother !\rGoodOko"); // Here "GoodBye" will replace the "Hello B" and print "GoodByero!"



}
