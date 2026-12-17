#include<stdio.h>

void change()
{
    int *t;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(i!=j)
            {
                t=a[i];
            }
        }
    }
}

int main()
{
    int a[3][3];
    return 0;
}

