#include<stdio.h>
int main()
{
 int a ;
 printf("enter number ");
 scanf("%d",&a);
  int b ;
 printf("enter number ");
 scanf("%d",&b);
 int temp = a;
 a=b;
 b=temp;
        printf("\n%d",a );
         printf("\n%d",b);
 
    return 0;
}
