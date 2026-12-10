#include <stdio.h>

int sumToN(int a )
{
    if(a<=1)
    {
        return 1;
    }
    return a + sumToN(a-1);
}
int main() {
    int n;
    scanf("%d", &n);
    
    printf("%d", sumToN(n));
    return 0;
}
