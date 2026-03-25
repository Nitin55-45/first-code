#include <stdio.h>
void sales(int salesmatrix[7][4]) {
    int p1=0, p2=0, p3=0, p4=0, i, j;
    for (i=0; i<7; i++) {
        for (j=0; j<4; j++) {
            switch(j) {
                case 0: p1 += salesmatrix[i][j]; break;
                case 1: p2 += salesmatrix[i][j]; break;
                case 2: p3 += salesmatrix[i][j]; break;
                case 3: p4 += salesmatrix[i][j]; break;
            }
        }
    }
    printf("Product 1: %d\n", p1);
    printf("Product 2: %d\n", p2);
    printf("Product 3: %d\n", p3);
    printf("Product 4: %d\n", p4);

    int max = p1, p = 1;
    if (p2 > max) {
        max = p2;
        p = 2;
    }
    if (p3 > max) {
        max = p3;
        p = 3;
    }
    if (p4 > max) {
        max = p4;
        p = 4;
    }
    printf("\nTop Selling Product is Product %d with %d sales.\n", p, max);
}
int main() {
    int salesmatrix[7][4] = {
        {5, 10, 2, 8},
        {1, 15, 0, 1},
        {3, 11, 1, 4},
        {2, 12, 1, 5},
        {0, 10, 1, 1},
        {1, 14, 1, 2},
        {1, 11, 1, 1}
    };
    sales(salesmatrix);
    return 0;
}