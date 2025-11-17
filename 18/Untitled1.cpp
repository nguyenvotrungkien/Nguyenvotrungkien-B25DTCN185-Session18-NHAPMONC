#include <stdio.h>

int main() {
    int x = 1;      
    int *ptr = &x;
	   
    printf("Gia tri cua x: %d\n", x);
    printf("Dia chi cua x (using &): %p\n", (void*)&x);

    printf("Gia tri cua x (using pointer): %d\n", *ptr);
    printf("Dia chi cua x (pointer holds): %p\n", (void*)ptr);

    return 0;
}
