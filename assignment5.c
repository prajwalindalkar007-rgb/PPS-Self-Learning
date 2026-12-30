#include <stdio.h>   // Standard I/O: printf, scanf, fopen, fprintf, fgets, fclose

int main() {                 // Program execution starts here
    int n = 3;               // Number of students
    int rollNo;              // Roll number of the current student
    char name[50];           // Name of the current student (up to 49 characters)
    float marks;             // Marks of the current student

    // fopen opens a file. "w" creates it, or erases it if it already exists
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {      // NULL means the file could not be opened
        printf("Error opening file for writing!\n");
        return 1;            // Stop the program with an error code
    }

    printf("--- Enter Details for %d Students ---\n", n);
    for (int i = 0; i < n; i++) {             // Repeat once per student
        printf("\nStudent %d:\n", i + 1);     // i starts at 0, so show i + 1
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);                 // & passes the variable's address
        printf("Enter Name: ");
        scanf("%49s", name);                  // Reads one word; arrays need no &
        printf("Enter Marks: ");
        scanf("%f", &marks);                  // %f reads a decimal number
        // fprintf works like printf, but writes into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }
    fclose(file);            // Close the file so the data is saved
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    file = fopen("class_records.txt", "r");   // Reopen in read mode "r"
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150];        // Temporary storage for one line
    // fgets reads one line at a time and returns NULL at the end of the file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);                 // Print the line that was read
    }
    fclose(file);            // Every fopen needs a matching fclose
    return 0;                // Program finished successfully
}