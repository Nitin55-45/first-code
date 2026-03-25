#include <stdio.h>
#include <stdlib.h>
int main() {
    int customers, i, j, total_customers = 0;
    float **purchases, *total_amount, customer_total;
    char choice;
    printf("Enter number of customers: ");
    scanf("%d", &customers);
    purchases = (float **)malloc(customers * sizeof(float *));
    total_amount = (float *)malloc(customers * sizeof(float));
    printf("Initial capacity: %d customers\n\n", customers);
    for (i = 0; i < customers; i++) {
        int items = 0;
        printf("Customer %d - Enter number of items: ", i + 1);
        scanf("%d", &items);
        *(purchases + i) = (float *)malloc(items * sizeof(float));
        customer_total = 0;
        printf("Enter prices for %d items:\n", items);
        for (j = 0; j < items; j++) {
            printf("Item %d: ", j + 1);
            scanf("%f", (*(purchases + i) + j));
            customer_total += *(*(purchases + i) + j);
        }
        *(total_amount + i) = customer_total;
        printf("Customer %d total: %.2f\n\n", i + 1, customer_total);
    }
    printf("\n--- Final Summary ---\n");
    for (i = 0; i < customers; i++) {
        printf("Customer %d: %.2f\n", i + 1, *(total_amount + i));
    }
    for (i = 0; i < customers; i++) {
        free(*(purchases + i));
    }
    free(purchases);
    free(total_amount);}
