#include <stdio.h>
int main ()
{
int n;
printf("ENETR YOUR NUMBER :");
scanf("%d", &n);
int nst =1;
    for (int i = 1; i<=n ;i++){
        for (int l =n; l>=i ; l--){
        printf (" ");
    }
    for (int k=1; k<=nst ;k++){
        printf ("* ");
    }
    nst =nst+1;
    printf("\n");
 
}
     return 0;
}