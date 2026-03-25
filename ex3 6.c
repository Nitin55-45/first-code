#include <stdio.h>
int isPalindrome(char word[], int length) {
    int start = 0, end = length - 1;
    while (start < end) {
        if (word[start] != word[end]) return 0;
        start++;
        end--;}
    return 1;
}
int main() {
    char sentence[200], word[50];
    int i = 0, j = 0;
    printf("Enter a sentence: ");
    scanf("%[^\n]", sentence);
    printf("Palindromic words are:\n");
    for (i = 0; ; i++) {
        if (sentence[i] != ' ' && sentence[i] != '\0') {
            word[j] = sentence[i];
            j++;} 
        else {
            if (j > 1) {
                word[j] = '\0';
                if (isPalindrome(word, j)) {
                    printf("%s\n", word);}
            }
            if (sentence[i] == '\0') {
                break;
            }
            j = 0;
        }
    }
}