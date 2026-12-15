#include <stdio.h>

int main() {
    const char target[] = "jU5t_a_sna_3lpm18gb41_u_4_mfr340";
    char password[33]; //৩২টি অক্ষরের (0 থেকে 31) শেষে string শেষ হওয়ার চিহ্ন (null terminator '\0') রাখার জন্য ১টি বাড়তি ঘর লাগে।

    // Loop 1: index 0 থেকে 7 একই জায়গায় থাকবে
    for (int i = 0; i < 8; i++) {
        password[i] = target[i];
    }

    // Loop 2: index 8 থেকে 15 উল্টে বসবে
    for (int i = 8; i < 16; i++) {
        password[23 - i] = target[i];
    }

    // Loop 3: index 16 থেকে 30 এর জোড় ঘরগুলো উল্টে বসবে
    for (int i = 16; i < 32; i += 2) {
        password[46 - i] = target[i];
    }

    // Loop 4: index 31 থেকে 17 এর বিজোড় ঘরগুলো একই জায়গায় থাকবে
    for (int i = 31; i >= 17; i -= 2) {
        password[i] = target[i];
    }

    password[32] = '\0';

    printf("picoCTF{%s}\n", password);
    return 0;
}
