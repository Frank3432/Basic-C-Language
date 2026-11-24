#include<stdio.h>//函数的嵌套调用
void sanf();
int fact(int a);
int main()
{
    sanf();
    return 0;
}
int fact(int a)
{   
    int b=0;
    for(;a>0;a--)
    {
        b=b+a;    
    }
    return b;
}
void sanf()
{
    int n;
    printf("请输入累加数：");
    scanf("%d",&n);
    printf("%d",fact(n));
}