#include<stdio.h>//对应此文件夹：wow.c
void wow();//使用函数前要先声明！！
int main()
{
    extern int a;
    /*
    extern:
    告诉此变量在别处，可为此文件的全局变量，或者同项目的全局变量，
    变量值为真实定义此全局变量文件的最终运算结果
    ！只针对于一起链接的项目的全局变量 ！
    */
    wow();
    printf("%d\n",a);
    return 0;
}