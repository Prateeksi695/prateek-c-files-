#include <stdio.h>
int main()
{
    int n,m ;
    printf( "enter your rows ");
    scanf("%d", &n); 
    printf( "enter your coloum ");
    scanf("%d", &m);

     for ( int i =1; i<=n ; i++)
     {
        for ( int l=1; l<=m; l++)

        printf("*");
        printf("\n");

     }

    return 0;
}