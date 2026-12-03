#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float total_marks;
};

int main() {
    int n, i;
    FILE *file;

    file = fopen("SVNITSTUDENT.DAT", "w");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s;
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s.roll_no);
        printf("Name: ");
        scanf(" %[^\n]s", s.name);
        printf("Total Marks: ");
        scanf("%f", &s.total_marks);

        fprintf(file, "%d %s %.2f\n", s.roll_no, s.name, s.total_marks);
    }

    fclose(file);
    printf("\nStudent details successfully written to SVNITSTUDENT.DAT\n");
}