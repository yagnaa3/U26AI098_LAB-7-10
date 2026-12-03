#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

void displayTopStudents(struct Student s[], int n) {
    int i, count = 0;
    printf("\n--- Students with Marks Greater Than 500 ---\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", s[i].roll_no, s[i].name, s[i].marks);
            count++;
        }
    }
    if (count == 0) {
        printf("No students found with marks greater than 500.\n");
    }
}

int main() {
    int n = 10;
    struct Student students[10];

    printf("Enter details for %d students:\n", n);
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].roll_no);
        printf("Name: ");
        scanf(" %[^\n]s", students[i].name);
        printf("Total Marks: ");
        scanf("%f", &students[i].marks);
    }

    displayTopStudents(students, n);

    return 0;
}
```[cite: 2]
