//reverse bit-swap solver

#include<stdio.h>

unsigned char switchBits(char c, int p1, int p2)
{

   if(p1>p2)
   {
     int tmp = p1;
     p2 = p1;
     p2 = tmp;
     
     }
  unsigned char mask1 = (unsigned char)(1U << p1);
  unsigned char mask2 = (unsigned char)(1U << p2);
  unsigned char bit1 = c & mask1;
  unsigned char bit2 = c & mask2;
  unsigned char rest = c & (unsigned char)~(mask1 | mask2);//~ চিহ্নটি সব বিটকে উল্টে দেয় (1 কে 0 এবং 0 কে 1 করে)। এর ফলে আপনি যে বিটগুলো বাদ দিতে চেয়েছিলেন সেগুলো 0 হয়ে যায়, আর বাকি সব বিট 1 হয়ে যায়।
  int shift = p2 - p1;
  return (unsigned char)((bit1 << shift) | (bit2 >> shift) | rest);
  }
  
  int main()
  {
    unsigned char expected[] = {
0xF4, 0xC0, 0x97, 0xF0, 0x77, 0x97, 0xC0, 0xE4, 0xF0, 0x77, 0xA4, 0xD0, 0xC5, 0x77, 0xF4, 0x86, 0xD0, 0xA5, 0x45, 0x96, 0x27, 0xB5, 0x77, 0xE1, 0xD0, 0xC0, 0xC2, 0xE1, 0xC2, 0x94, 0xA4, 0x94
 };
 
 size_t length = sizeof(expected) / sizeof(expected[0]);
 
 int ops[][2] = {{6,7},{2,5},{3,4},{0,1},{4,7},{5,6},{0,3},{1,2}}; //ops array ta main code je ops ase tar vice -versa bosbe karon decode kortesi tai. জামা পরার পর যেমন সবার শেষে পরা শার্টটা সবার আগে খুলতে হয়, তেমনি মূল Java কোডে সবার শেষে যে বিটটা বদলানো হয়েছিল, আসল অক্ষর ফেরাতে হলে সবার আগে সেটাই উল্টাতে হয়।
 
 size_t length_ops = sizeof(ops) / sizeof(ops[0]);
 
 for(size_t i = 0 ;i<length ;i++)
 {
  unsigned char c = expected[i];
  for(size_t j = 0;j<length_ops;j++)
  {
   c = switchBits(c , ops[j][0],ops[j][1]);
  
  }
  putchar(c);
 }
 
   }
