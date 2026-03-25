#include <stdio.h>
struct Patient {
    char name[50],*symptom,*condition;
    int age;};
void assignSymptom(struct Patient *p) {
    int choice;
    printf("\nSelect Symptom\n1. Cold and Cough\n2. Cold, Cough, and Body Pain\nEnter choice (1 or 2): ");
    scanf("%d", &choice);
    if (choice == 1) {
        p->symptom = "Cold and Cough";
        p->condition = "Flu";}
	else {
        p->symptom = "Cold, Cough, and Body Pain";
        p->condition = "Fever";}
}
void displayPatient(struct Patient p) {
    printf("\nName: %s\nAge: %d\nSymptom: %s\nCondition: %s\n", p.name, p.age, p.symptom, p.condition);}
int main() {
    struct Patient p1;
    printf("Enter Patient Name: ");
    scanf("%s", p1.name);
    printf("Enter Age: ");
    scanf("%d", &p1.age);
    assignSymptom(&p1);
    displayPatient(p1);
}
