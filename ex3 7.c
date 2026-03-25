#include <stdio.h>
int strlength(char s[100]) {
    int i = 0;
    while (s[i] != '\0') {
        i += 1;
    }
    return i;
}
void strcopy(char s[100], char newstr[100]) {
    int i = 0, j = 0;
    for (i = 0; s[i] != '\0'; i++) {
        newstr[j] = s[i];
        j += 1;
    }
    newstr[j] = '\0';
}
int strcompare(char a[100], char b[100]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) {
            return a[i] - b[i];
        }
        i++;
    }
    return a[i] - b[i];
}
char* strchar(char a[100], int ch) {
    int i;
    for (i = 0; a[i] != '\0'; i++) {
        if (a[i] == ch) {
            return (char *)&a[i];
        }
    }
    if (ch == '\0') {
        return (char *)&a[i];
    }
    return NULL;
}
void strconcatenate(char first[200], char second[100]) {
    int i = 0, j = 0;
    while (first[i] != '\0') {
        i++;
    }
    while (second[j] != '\0') {
        first[i] = second[j];
        i++;
        j++;
    }
    first[i] = '\0';
}
int main() {
    char s[200], copyDest[100], compareStr[100], concatStr[100];
    char searchChar;
    char *p;
    int res;
    printf("Enter a string: ");
    scanf("%s", s);
    printf("The len of string is :%d\n", strlength(s));
    strcopy(s, copyDest);
    printf("The new string is: %s\n", copyDest);
    printf("Enter string to compare: ");
    scanf("%s", compareStr);
    res = strcompare(s, compareStr);
    if (res < 0) {
        printf("First string is smaller\n");}
    else if (res > 0){
        printf("First string is greater\n");}
    else {
        printf("Both are equal\n");}
    printf("Enter character to search: ");
    scanf(" %c", &searchChar);
    p = strchar(s, searchChar);
    if (p != NULL) {
        printf("Character found: %s\n", p);}
    else {
        printf("Character not found\n");}
    printf("Enter string to join: ");
    scanf("%s", concatStr);
    strconcatenate(s, concatStr);
    printf("Joined string: %s\n", s);
}