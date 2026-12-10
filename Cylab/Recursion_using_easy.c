//can handle only positive integer number

#include <stdio.h>

long long powerBasic(int x, int n) {
    // Base case
    if (n == 0) {
        return 1;
    }
    // Recursive step
    return x * powerBasic(x, n - 1);
}

int main() {
    printf("3^4 = %lld\n", powerBasic(3, 4)); // Output: 81
    return 0;
}
