#include<stdio.h>
#include"../my_define_function/sum.h"
int mix(int a,int b);
int main()
{
    int a=0,b=0,a1,b1;
    while (a<=100)
    {
        b=b+a++;
    }
    printf("%d\n",b);
    /*
    以下用include包含数字并求
    */
   printf("请输入两个求和数：");
   scanf("%d %d",&a1,&b1);
   printf("%d\n",mix(a1,b1));
    return 0;
}
int mix(int a,int b)//超级混合！,求和。
{
    return (sum(a,b));
}