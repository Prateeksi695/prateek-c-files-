#include <stdio.h>
int main ()
{

    int n ;
    printf("enter your number :");
    scanf("%d",&n);
    int nst =1 ;
    int x =1  ;
     for (int i =1; i<=n;i++)
     {
        
        for (int l=n ; l>=i;l--)
        {
            printf (" ");
        }
            for(int k =1 ;k<=nst;k++)
            {
            printf("%d", x);
            x=x+1;
          
        }
        x=x-2;

        for (x=1 ;x<i; x++)
        {
            printf("%d",p);
        }

        nst =nst+2;

     printf ("\n");
    }
        
     
    return 0;
}