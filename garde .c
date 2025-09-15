#include<stdio.h>
int main ()
{
    int x ;
    printf("enter your marks : " );
    
    scanf ("%d",&x);
    if (x>80)
    {
        printf("A grade ");
    } 
     else if (x>60)
     {
     printf("B grade");
     }
      else 
      {
        printf(" c garde");
      }
     



    return 0 ;

}