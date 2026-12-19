#include "stdio.h"

void main() {
    
    int rajiv, arumpac;

    printf("Enter an integer: ");
    scanf("%d", &rajiv);
    arumpac = rajiv;
    while (rajiv >= 2 ) {
        rajiv = rajiv - 2;
    }
    
    

    if(rajiv == 0) {
        printf ("%d is EVEN\n", arumpac);
    }else{
        printf ("%d is ODD\n", arumpac);
    }


}