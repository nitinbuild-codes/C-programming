#include <stdio.h>
#include <string.h>

typedef struct Student {
    int id;
    int marks;
    char fav_char;
    char subject[30];
} Student;

int main(void) {
    Student harry, ravi, shubham;

    harry.id = 1;
    harry.marks = 66;
    harry.fav_char = 'p';
    strcpy(harry.subject, "Math");

    ravi.id = 2;
    ravi.marks = 466;
    ravi.fav_char = 'p';
    strcpy(ravi.subject, "Physics");

    shubham.id = 3;
    shubham.marks = 466;
    shubham.fav_char = 'p';
    strcpy(shubham.subject, "Computer Science");

    printf("Harry: %s, %d marks\n", harry.subject, harry.marks);
    printf("Ravi: %s, %d marks\n", ravi.subject, ravi.marks);
    printf("Shubham: %s, %d marks\n", shubham.subject, shubham.marks);

    return 0;
}