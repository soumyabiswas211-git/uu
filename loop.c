#include<stdio.h>
int main()
{
    int digit,sum,n;
    printf("Enter a number: ");
    scanf("%d",&n);
    sum = 0;
    while(n != 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }
    printf("%d\n",sum);
    return 0;
}