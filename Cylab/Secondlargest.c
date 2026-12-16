#include <stdio.h>
#include <limits.h>
int findSecondLargest(int ar[],int s)
{
    int largest = INT_MIN; // শুরুতে largest এবং second_largest দুটি ভ্যারিয়েবলেই ইন্টিজারের সবচেয়ে ছোট মান (INT_MIN) রাখা হয়েছে, যাতে অ্যারেতে নেগেটিভ (-) সংখ্যা থাকলেও কোড ঠিকমতো কাজ করে।
    int secondLargest = INT_MIN;
    for (int i = 0; i< s ;i++)
    {
        if(ar[i] > largest)
        {
            largest = ar[i];
        }
    }
   for (int i = 0 ; i< s ;i++)
   {
    if(ar[i]>secondLargest && ar[i] < largest)
    {
        secondLargest = ar[i];
    }
   }
   // If no second largest found (all elements are equal), return largest
   if(secondLargest == INT_MIN)
   {
    return largest;
   }
   return secondLargest;
}

int main() {
    int size;
    scanf("%d", &size);
    
    int numbers[size];
    
    // Read array elements
    for (int i = 0; i < size; i++) {
        scanf("%d", &numbers[i]);
    }
    
    // Call your function and print the result
    int secondLargest = findSecondLargest(numbers, size);
    printf("%d", secondLargest);
    
    return 0;
}

}
