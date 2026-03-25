#include <stdio.h>
void read(int r, int c, int m[10][10]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("Enter [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);}
    }
}
void add(int r, int c, int a[10][10], int b[10][10]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%d\t", a[i][j] + b[i][j]);
        printf("\n");
    }
}
void multiply(int r1, int c1, int c2, int a[10][10], int b[10][10]) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            int sum = 0;
            for (int k = 0; k < c1; k++){
                sum += a[i][k] * b[k][j]}
            printf("%d\t", sum);
        }
        printf("\n");
    }
}
void transpose(int r, int c, int a[10][10]) {
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) printf("%d\t", a[j][i]);
        printf("\n");}
}
int main() {
    int m1[10][10], m2[10][10], r1, c1, r2, c2, choice;
    do {
        printf("\n--- Matrix Menu ---\n1. Add\n2. Multiply\n3. Transpose\n4. Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter Rows & Cols for both matrices: ");
                scanf("%d %d", &r1, &c1);
                printf("Matrix 1:\n");
                read(r1, c1, m1);
                printf("Matrix 2:\n");
                read(r1, c1, m2);
                printf("\nResult:\n");
                add(r1, c1, m1, m2);
                break;
            case 2: // Multiplication
                printf("Enter r1 c1: "); scanf("%d %d", &r1, &c1);
                printf("Enter r2 c2: "); scanf("%d %d", &r2, &c2);
                if (c1 == r2) {
                    printf("Matrix 1:\n"); read(r1, c1, m1);
                    printf("Matrix 2:\n"); read(r2, c2, m2);
                    printf("\nResult:\n");
                    multiply(r1, c1, c2, m1, m2);
                } else {
                    printf("Error: Inner dimensions must match (c1 == r2).\n");}
                break;
            case 3: // Transpose
                printf("Enter rows & cols: ");
                scanf("%d %d", &r1, &c1);
                read(r1, c1, m1);
                printf("\nTransposed:\n");
                transpose(r1, c1, m1);
                break;
        }
    } while (choice != 4);
}