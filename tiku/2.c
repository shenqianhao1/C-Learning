/*输入一个整数 n（1 ≤ n ≤ 100）
，再输入 n 个整数。写一个函数，返回最大值第一次出现的下标。下标从 0 开始。*/
#include<stdio.h>

int main()
{
    int max( int n,double a[]);
    int n;
    scanf_s("%lf",&n);
    double a[100];
    for(int i=0;i<n;i++)
    {
        scanf_s("%lf",&a[i]);
    }
    printf("%d",max(n,a)) ;
return 0;

}


int max(int n,double a[])
{
    int m=0;
    for(int i=1;i<n;i++)
    {
       if(a[i+1]>a[i])
       m=i+1;
    }
      return m;
    
}