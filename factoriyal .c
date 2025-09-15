#include <stdio.h>
int factorial (int n)
{
    int fact =1;
    for (int i =2;i<=n;i++)
    fact=fact*i;
    return fact ;

}
int main ()
{
    int a ;
    printf("enter your number :");
    scanf("%d",&a);
    int fact =factorial(a);
    printf("%d",fact);
    return 0;
}