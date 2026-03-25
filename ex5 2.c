#include <stdio.h>
struct Student {
    int roll,marks;
    char name[50],grade;};
void assignGrade(struct Student *s) {
    if (s->marks >= 90) s->grade = 'A';
    else if (s->marks >= 80) s->grade = 'B';
    else if (s->marks >= 70) s->grade = 'C';
    else if (s->marks >= 60) s->grade = 'D';
    else s->grade = 'F';
}
void add(struct Student s[], int n) {
	int i;
    for (i = 0; i < n; i++) {
        printf("\nEnter Roll Number: ");
        scanf("%d", &s[i].roll); 
        printf("Enter Name: ");
        scanf("%s", s[i].name); 
        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);
        assignGrade(&s[i]);}
}
void update(struct Student s[], int n) {
    int search,i;
    char choice;
    printf("\nDo you want to update (y/n)? ");
    scanf(" %c", &choice);
    if (choice == 'y' || choice == 'Y') {
        printf("Enter Roll Number to update: ");
        scanf("%d", &search);
        for (i = 0; i < n; i++) {
            if (s[i].roll == search) {
                printf("Enter new marks: ");
                scanf("%d", &s[i].marks);
                assignGrade(&s[i]);
                printf("Updated!\n");}}}
}
void display(struct Student s[], int n) {
	int i;
    printf("\nRoll\tName\tMarks\tGrade\n");
    for ( i = 0; i < n; i++) {
        printf("%d\t%s\t%d\t%c\n", s[i].roll, s[i].name, s[i].marks, s[i].grade);}
}
int main() {
    struct Student s[100];
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    add(s, n);
    display(s, n);
    update(s, n);
    display(s, n);
}
