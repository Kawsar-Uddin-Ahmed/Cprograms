#include<stdio.h>

void main()
{
 int a[5] = {5,1,15,20,25};
 int i , j , m;
 i = ++a[1]; // a[1] = 1 so , ++a[1] = 1+1 =2 . First increase the value and than use the increased value
 j = a[1]++;
 m = a[i++]; // first use the old value than increase the value
 printf("%d %d %d\n",i,j,m);
// printf("%d",a[-1]);

}
