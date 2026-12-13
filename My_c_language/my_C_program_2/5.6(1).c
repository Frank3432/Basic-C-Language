#include<stdio.h>
long long digui(int a);
int main()
{
    int a;
    printf("请输入累乘数:");
    scanf("%d",&a);
    printf("%d\n",digui(a));
    return 0;
}
long long digui(int a)
{
    if(a==0)
    return 1;
    return a*digui(a-1);
}