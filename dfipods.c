#include <stdio.h>
int main ()
{
int n;
printf("ENETR YOUR NUMBER :");
scanf("%d", &n);

    for (int i = 1; i<=n ;i++){
        for (int l =i ; l<n ; l++){
        printf (" ");
    }
    for (int k=1; k<=i ;k++){
        printf ("*  ");
    }
   
    printf("\n");
 
}
     return 0;
} 