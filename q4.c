#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;
    int n, i;

    /* Number of students (fixed here so the program runs without typing input) */
    n = 2;
    struct Student list[2] = {
        {101, "Amit", 85.5f},
        {102, "Neha", 92.0f}
    };

    /* Create the file and store the details (write mode) */
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create file.\n");
        return 1;
    }
    for (i = 0; i < n; i++) {
        fprintf(fp, "%d %s %.2f\n", list[i].roll, list[i].name, list[i].marks);
    }
    fclose(fp);
    printf("Student details stored in student.txt\n\n");

    /* Open the file again and display the stored data (read mode) */
    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open file.\n");
        return 1;
    }
    printf("%-8s %-10s %-6s\n", "Roll No", "Name", "Marks");
    printf("--------------------------\n");
    while (fscanf(fp, "%d %s %f", &s.roll, s.name, &s.marks) == 3) {
        printf("%-8d %-10s %-6.2f\n", s.roll, s.name, s.marks);
    }
    fclose(fp);

    return 0;
}
