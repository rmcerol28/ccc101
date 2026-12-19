#include "stdio.h"

int maximum(int rajiv[], int n){
    int max = rajiv[0];
    for(int i = 1; i < n; i++) {
        if (rajiv[i] > max) {
            max = rajiv[i];
        }
    }
    return max;
}

int minimum(int arumpac[], int n){
    int min = arumpac[0];
    for(int i = 1; i < n; i++) {
        if (arumpac[i] < min) {
            min = arumpac[i];
        }
    }
    return min;
}

void main() {
    int rajiv[10]= {11, 2, 3, 4, -5, 6, 7, 8, 9, 10};
    
    printf("Maximum is %d\n", maximum(rajiv, 10));
    printf("Minimum is %d\n", minimum(rajiv, 10));
}