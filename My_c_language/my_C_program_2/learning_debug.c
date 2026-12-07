//此文件主要练习调试
#include<stdio.h>
int main()
{
    int a=2,b=0,c;
    printf("a=%d,b=%d\n",a,b);
    c=2;
    a=b;
    b=c;
    printf("a=%d,b=%d,c=%d\n",a,b,c);
    return 0;
}