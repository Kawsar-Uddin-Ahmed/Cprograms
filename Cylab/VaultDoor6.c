//Solving and decoding XOR gate encoded value...

#include <stdio.h>

int main()
{
  unsigned char myBytes[] = {
            0x3b, 0x65, 0x21, 0xa , 0x38, 0x0 , 0x36, 0x1d,
            0xa , 0x3d, 0x61, 0x27, 0x11, 0x66, 0x27, 0xa ,
            0x21, 0x1d, 0x61, 0x3b, 0xa , 0x2d, 0x65, 0x27,
            0xa , 0x65, 0x36, 0x37, 0x62, 0x65, 0x60, 0x30,
        };
     
     
     size_t length = sizeof(myBytes) / sizeof(myBytes[0]); // sizeof(myBytes) diye sudu matro total byte ber kora jabe... sizeof(myBytes[0]) diye divide korle shotik element amount ber hoye asbe... pore type bodle int korleo code-ta safe thake. size_t holo :একটি unsigned integer (চিহ্নবিহীন পূর্ণসংখ্যা) ডেটা টাইপ, যা মূলত মেমরিতে কোনো অবজেক্ট, অ্যারে বা ব্লকের আকার (bytes-এ) বোঝাতে ব্যবহৃত হয়
     
     for(size_t i=0; i<length;i++)
     {
       putchar(myBytes[i] ^ 0x55); //putchar() Prints each decoded byte directly as an ASCII character. myBytes[i] ^ 0x55) --- ctf onusare xor gate solve kora hocce
     }
     printf("\n");
     
     return 0;  

}
