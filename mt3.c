#include <stdio.h>
int main()
{
    int n, i=1,sum=0;
    printf("enter a number:");
    scanf("%d",&n);
    while(i<=n)
    {
        if(i%2== 0)
        {
            sum=sum+i;
        }
        i++;
    }
    printf("sum of even numbers = %d",sum);
    
    return 0;
}