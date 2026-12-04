/*输入整数 n（1 ≤ n
 ≤ 100），再输入 n 个整数。写一个函数，返回数组中最大值出现的次数。*/
 #include<stdio.h>

 int main()
 {
    int f1(int n,int a[]);
    int a[100],n;
    scanf_s("%d",&n);
    for(int i=0;i<n;i++)
{
    scanf_s("%d",&a[i]);
}
printf("%d",f1(n,a));
return 0;

 }

 int f1(int n,int a[])
 {
     int m,k;
     m=a[0];
     k=1;
      for(int i=1;i<n;i++)
      {
         if(a[i]>m)
         {
            m=a[i];
            k=1;
         }   
         else if(a[i]==m)
         k=k+1;
      }
      
     return k;
 }