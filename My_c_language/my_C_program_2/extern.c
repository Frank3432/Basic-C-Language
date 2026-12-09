#include<stdio.h>
int main()
{
    extern int a;
    /*
    extern:
    告诉此变量在别处，可为此文件的全局变量，或者同项目的全局变量，
    变量值为真实定义全局变量文件的最终运算结果
    ！只针对于一起链接的项目的全局变量 ！
    */
    printf("%d",a);
    return 0;
}