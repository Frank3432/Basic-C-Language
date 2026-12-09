#include<stdio.h>
int a=1;
void wow()
{
    printf("%d\n",a);
    a--;
    return;
}//gcc .\5.7_extern.c .\5.6.c -o.\program.exe（命令行编译）
//.\program.exe（命令行运行）