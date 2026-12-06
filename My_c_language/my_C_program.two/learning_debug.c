#include<stdio.h>//合并分支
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