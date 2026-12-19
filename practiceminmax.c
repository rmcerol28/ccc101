#include "stdio.h"
#define size 10

int maximum(int rajiv[], int n) {
    int max = rajiv[0];
    for(int i = 1; i < n; i++) {
        if(rajiv[i] > max) {
            max = rajiv[i];
        }
    }
    return max;
}

int minimum(int arumpac[], int n) {
    int min = arumpac[0];
    for(int i = 1; i < n; i++) {
        if(arumpac[i] < min) {
            min = arumpac[i];
        }
    }
    return min;
}

void main(){
    int numbers[size];

    printf("Enter %d integers:\n", size);
    for(int i = 0; i < size; i++) {
        scanf("%d", &numbers[i]);
    }


    printf("Max is %d\n", maximum(numbers, size));
    printf("Min is %d\n", minimum(numbers, size));
}   