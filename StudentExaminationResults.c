//Reg no: CT100/G/30656/26
//Name: Joel muriithi

#include <stdio.h>

struct Student {
    char name[50];
    char regNumber[20];
    float totalMarks;
};

int main() {

    FILE *fp;
    struct Student student;

    // Open binary file in read mode
    fp = fopen("results.dat", "rb");

    if (fp == NULL) {
        printf("Error opening results.dat!\n");
        return 1;
    }

    printf("===== STUDENT EXAMINATION RESULTS =====\n");

    // Read student records
    while (fread(&student, sizeof(struct Student), 1, fp) == 1) {

        printf("\nStudent Name: %s\n", student.name);
        printf("Total Marks: %.2f\n", student.totalMarks);

    }

    // Close file
    fclose(fp);

    return 0;
}