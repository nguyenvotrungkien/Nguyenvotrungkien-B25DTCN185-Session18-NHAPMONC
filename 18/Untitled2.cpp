#include <stdio.h>

void hoandoi(int *x, int *y) {
    int temp = *x;  
    *x = *y;        
    *y = temp;    
}

int main() {
    int a = 5;
    int b = 10;
    
    hoandoi(&a, &b);

    printf("Sau khi hoan doi: \n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}
