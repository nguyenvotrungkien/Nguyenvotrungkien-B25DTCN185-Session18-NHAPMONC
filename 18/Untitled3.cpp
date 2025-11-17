#include <stdio.h>

void tong(int *a, int *b, int *ketqua) {
    *ketqua = *a + *b;   
}

int main() {
    int x = 7;
    int y = 3;
    int kq = 0; 

    tong(&x, &y, &kq);

    printf("Tong cua %d va %d la: %d \n", x, y, kq);

    return 0;
}
