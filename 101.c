#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float total_marks;
};

int main() {
    FILE *file;
    file = fopen("SVNITSTUDENT.DAT", "a"); // Append mode

    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    struct Student s;
    printf("Enter details to append:\n");
    printf("Roll Number: ");
    scanf("%d", &s.roll_no);
    printf("Name: ");
    scanf(" %[^\n]s", s.name);
    printf("Total Marks: ");
    scanf("%f", &s.total_marks);

    fprintf(file, "%d %s %.2f\n", s.roll_no, s.name, s.total_marks);

    fclose(file);
    printf("Information appended successfully.\n");
}