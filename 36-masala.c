#include<stdio.h>
int main (){

    int A , B , C , temp ;

    printf ("1-sonni kiriting :\n");
    scanf ("%d",&A);

    printf("2-sonni kiriting :\n");
    scanf("%d",&B);

    printf ("3-sonni kiriting :\n");
    scanf("%d",&C);

    temp = A ;
    A = B ;
    B = C ;
    C = temp;

    printf(" %d %d %d", A , B , C);

    return 0 ;
}