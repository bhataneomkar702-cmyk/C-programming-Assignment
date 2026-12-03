#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int marks[3];
};

int main() {
    struct Student s;
    int i, total = 0;
    float average;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf("%s", s.name);

    for (i = 0; i < 3; i++) {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%d", &s.marks[i]);
        total += s.marks[i];
    }

    average = total / 3.0;

    printf("\n----- Student Details -----\n");
    printf("Roll No : %d\n", s.roll);
    printf("Name    : %s\n", s.name);
    for (i = 0; i < 3; i++) {
        printf("Subject %d marks : %d\n", i + 1, s.marks[i]);
    }
    printf("Total marks   : %d\n", total);
    printf("Average marks : %.2f\n", average);

    return 0;
}
