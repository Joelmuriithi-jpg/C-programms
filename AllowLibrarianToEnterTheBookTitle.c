//Reg no: CT100/G/30656/26//
//Name: Joel muriithi

#include <stdio.h>

int main() {

    FILE *fp;
    char title[100];

    // Open file in append mode
    fp = fopen("borrowed_books.txt", "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter book title: ");
    fgets(title, sizeof(title), stdin);

    // Store book title in the file
    fprintf(fp, "%s", title);

    printf("Book title successfully stored!\n");

    // Close the file
    fclose(fp);

    return 0;
}