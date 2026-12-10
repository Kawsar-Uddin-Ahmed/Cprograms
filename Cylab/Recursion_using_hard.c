#include <stdio.h>

int power(double a , double b)
{
 if(b == 0)
 {
    return 1;
 }
 if( b < 1)
 {
    return 1 / power(a,-b); ///when b is negative..= -(-value(b))
 } 
 double half = power(a,b/2); //when b will be divded programming does not take point number it will take the only decimal. 5/2=2.5 but it will take 2;
 if(b % 2 == 0)
 {
    return half * half; // if the power is even;
 }
 else
 {
    return x * half * half ; //when the power is odd... 2^5 = 2(a)x2^2x2^2
 }
}
int main() {
    double x, n;
    scanf("%f %f", &x, &n);
    
    printf("%f", power(x, n));
    return 0;
}
