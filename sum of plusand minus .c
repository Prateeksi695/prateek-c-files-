#include<stdio.h>
int main ()
{
int n , sum  ;
printf( "enter your number" );
scanf ("%d", &n);

if (n%2==0)
 sum = -n/2;

else if   (n%2!=0)
sum = -n/2+n;

printf("%d",sum );
return 0;
}