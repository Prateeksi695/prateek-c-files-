#include <stdio.h>
int main()  
{ int a ;
  printf("enter");
  scanf("%d",&a);
   
     for ( int i =1; i<=a;i++)
     { 
        if (i%2!=0) a=1;
          else a=0;
       {
          for ( int l=1; l<=a; l++)
        if(a==1) a=0;
        else a=1;
        }
     
        printf("\n");

     }

    return 0;
}