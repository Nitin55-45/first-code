#include <stdio.h>
struct Student {
    char type;  
    union {
        int roll;
        char name[50];
    } id;
    float marks;
    char grade;
};
void assignGrade(struct Student *s) {
    if(s->marks >= 90) s->grade = 'A';
    else if(s->marks >= 80) s->grade = 'B';
    else if(s->marks >= 70) s->grade = 'C';
    else if(s->marks >= 60) s->grade = 'D';
    else s->grade = 'F';
}
void inputStudent(struct Student *s) {
    printf("Enter 'R' for Roll Number or 'N' for Name: ");
    scanf(" %c", &s->type);
    if(s->type == 'R') {
        printf("Enter Roll Number: ");
        scanf("%d", &s->id.roll);}
    else {
        printf("Enter Name: ");
        scanf(" %[^\n]", s->id.name);}
    printf("Enter Marks: ");
    scanf("%f", &s->marks);
    assignGrade(s);
}
void displayStudent(struct Student s) {
    if(s.type == 'R') {
        printf("Roll: %d, Marks: %.2f, Grade: %c\n", s.id.roll, s.marks, s.grade);}
    else {
        printf("Name: %s, Marks: %.2f, Grade: %c\n", s.id.name, s.marks, s.grade);}
}
int main() {
    struct Student s;
    printf("Enter student details:\n");
    inputStudent(&s);
    printf("\nStudent Record:\n");
    displayStudent(s);
}
