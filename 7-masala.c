#include<stdio.h>
int main (){
    int A,B,ortiqcha_qism;

    printf("A kesma uzunligini kiriting:");
    scanf("%d",&A);

    printf("B kesma uzunligini kriting :");
    scanf("%d",& B);

    if (A>B){
        
        ortiqcha_qism = A%B;
         printf("A kesmadan %d ortib qoladi ", ortiqcha_qism);

    }
    else if (A<B){
        ortiqcha_qism = B%A;

        printf("B kesmadan %d ortib qoladi ", ortiqcha_qism);
    }
}