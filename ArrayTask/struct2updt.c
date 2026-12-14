#include <stdio.h>

struct Student {
    int id;
    char grade;
    char name[20];
};

int main() {
    struct Student s1 = {101, 'A', "Biraj"};
    struct Student s2 = {102, 'B', "Santosh"};
    struct Student s3 = {103, 'A', "Abhiyan"};

    printf("Student 1: %s, ID: %d, Grade: %c\n", s1.name, s1.id, s1.grade);
    printf("Student 2: %s, ID: %d, Grade: %c\n", s2.name, s2.id, s2.grade);
    printf("Student 3: %s, ID: %d, Grade: %c\n", s3.name, s3.id, s3.grade);

    return 0;
}
