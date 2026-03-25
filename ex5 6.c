#include <stdio.h>
struct FloatData {
    float value;
};
void writeArray(FILE *fp, float arr[], int n) {
    for(int i = 0; i < n; i++) {
        fwrite(&arr[i], sizeof(float), 1, fp);}
}
void readArray(FILE *fp, float arr[], int n) {
    rewind(fp);
    for(int i = 0; i < n; i++) {
        fread(&arr[i], sizeof(float), 1, fp);}
}
void displayArray(float arr[], int n) {
    printf("\nArray Values:\n");
    for(int i = 0; i < n; i++) {
        printf("Index %d: %.2f\n", i, arr[i]);}
}
void updateValue(FILE *fp, float arr[], int n) {
    int index;
    printf("Enter index to update: ");
    scanf("%d", &index);
    printf("Enter new value: ");
    scanf("%f", &arr[index]);
    fseek(fp, index * sizeof(float), SEEK_SET);
    fwrite(&arr[index], sizeof(float), 1, fp);
    printf("Value updated!\n");
}
int main() {
    int n;
    float arr[100];
    printf("Enter number of float values: ");
    scanf("%d", &n);
    printf("Enter %d float values:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%f", &arr[i]);}
    FILE *fp = fopen("floats.bin", "wb");
    writeArray(fp, arr, n);
    fclose(fp);
    fp = fopen("floats.bin", "rb+");
    readArray(fp, arr, n);
    displayArray(arr, n);
    char choice;
    printf("Do you want to update (y/n)? ");
    scanf(" %c", &choice);
    if(choice == 'y' || choice == 'Y') {
        updateValue(fp, arr, n);
        readArray(fp, arr, n);
        displayArray(arr, n);}
    fclose(fp);
}
