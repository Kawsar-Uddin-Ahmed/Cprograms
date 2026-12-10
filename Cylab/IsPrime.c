#include <stdio.h>

int isPrime(int a)
{
    if(a<=1)
    {
        return 0;
    }
 for(int j = 2 ; j< a ;j++)
 {
    if(a % j == 0)
    {
        return 0;
    }
 }
 return 1;
}
int sumOfPrimes(int a ,int b)
{
    int sum = 0;
  for(int i = a ;i<=b;i++)
  {
    if(isPrime(i) == 1)
    {
        sum = sum+i;
    }
  }
  return sum;
}
int main() {
    
   int a , b;
   scanf("%d %d",&a,&b);
   if ((a < 1 || b < 1) || (a>=b))
   {
     printf("Invalid input");
   }
   else {
   printf("%d",sumOfPrimes(a,b));
   }
    return 0;
}
