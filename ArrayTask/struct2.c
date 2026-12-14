#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
    int id;
    char grade;
};

int main() {
    // Create and initialize an instance of our struct
    struct Student s1 = {101, 'A'};

    // READ & WRITE OPERATIONS
    printf("--- Student s1 Details ---\n");
    printf("ID:    %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);

    // Memory Architecture Proof
    printf("Size of int id: %lu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %lu byte\n", sizeof(s1.grade));
    printf("Total Struct Size: %lu bytes\n", sizeof(s1));

    return 0;
}
