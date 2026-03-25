#include <stdio.h>
int main() {
    FILE *p;
    char input[100], output[100];
    p = fopen("example.txt", "w"); 
	if (p == NULL) {
        printf("Error: File could not be created.\n");
        return 1;}
    printf("enter content for file: ");
    fgets(input, sizeof(input), stdin);
    fprintf(p, "%s", input);
    printf("saved!\n\n");
    fclose(p);
    p = fopen("example.txt", "r");
    if (p == NULL) {
        printf("Error: File could not be opened.\n");
        return 1;}
    if (fgets(output, sizeof(output), p) != NULL) {
        printf("output: %s", output);}
    fclose(p);
}
