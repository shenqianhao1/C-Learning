/*1. 统计数组里的偶数
输入 n 和 n 个整数，用函数返回偶数的个数。0 和负偶数也要计入。
int count_even(int a[], int n);
样例输入 6，接着输入 -4 -3 0 1 2 7，输出 3。*/
#include<stdio.h>

int main()
{
    int f1(int c,int a[]);
    int b;
    int a[100];
    int c;
    scanf_s("%d,",&b);
    for(int i=0;i<b;i++)
    {
        scanf_s("%d",&a[i]);
    }
    c=f1(b,a);
    printf("%d",c);
    return 0;

}

int f1(int c,int d[])
{
    int m=0;
   for(int i=0;i<c;i++)
   {
    if(d[i]%2==0)
    m=m+1;
   }
   return m;
}