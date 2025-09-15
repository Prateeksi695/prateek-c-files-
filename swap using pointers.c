#include<stdio.h>
void swap (int x,int y)
{
    int temp =x;
    x=y;
    y=temp;
    return ;

}
int main ()
{ 
int a=3;
int b=4;
swap (a,b);

 printf("\n%d",a );
         printf("\n%d",b);
 return 0;
}