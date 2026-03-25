#include <stdio.h>
#include <stdlib.h>
struct Book {
    int id;
    char title[100];
    float price;
};
int main() {
    int n, i, searchID, found = 0;
    struct Book *library;
    printf("Enter the number of books: ");
    scanf("%d", &n);
    library = (struct Book *)malloc(n * sizeof(struct Book));
    for (i = 0; i < n; i++) {
        printf("\nEnter details for book %d:\n", i + 1);
        printf("Book ID: ");
        scanf("%d", &library[i].id);
        printf("Title: ");
        scanf(" %[^\n]s", library[i].title);
        printf("Price: ");
        scanf("%f", &library[i].price);
    }
    printf("\n--- Book Records ---\n");
    for (i = 0; i < n; i++) {
        printf("ID: %d | Title: %s | Price: %.2f\n", library[i].id, library[i].title, library[i].price);
    }
    printf("\nEnter Book ID to update price: ");
    scanf("%d", &searchID);
    for (i = 0; i < n; i++) {
        if (library[i].id == searchID) {
            printf("Enter new price for '%s': ", library[i].title);
            scanf("%f", &library[i].price);
            printf("Price updated successfully!\n");
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Book with ID %d not found.\n", searchID);
    printf("\n--- Updated Book Records ---\n");
    for (i = 0; i < n; i++) {
        printf("ID: %d | Title: %s | Price: %.2f\n", library[i].id, library[i].title, library[i].price);
    }
    free(library);
    printf("\nMemory freed. Program exiting...\n");
}

