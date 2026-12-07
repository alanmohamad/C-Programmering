#include <stdio.h>

// TODO rename the type 'unsigned long long int' to 'ulong'
// TODO use this new name in the rest of the code (two rows need to be changed)
typedef unsigned long long int ulong;

// TODO rename the type 'struct student' to 'student_t'
// TODO use this new name in the rest of the code (two rows need to be changed)
typedef struct {
    ulong pnumber;  // use ulong here
    char grade;
} student_t;

int main() {
    
    // Number of students
    int nstudents = 3;
    
    // declare an array called 'grades' to store student information
    student_t grades[nstudents];    // use student_t here
    
    for (int i = 0; i < nstudents; i++) {
        
        // variables to temporary hold input 
        ulong pnr;      // use ulong here
        char grd;
        
        // Get input from user
        printf("Student %d\n", i+1);
        printf("Enter social security number: ");
        scanf(" %llu", &pnr);
        printf("Enter grade (A-F): ");
        scanf(" %c", &grd);
        
        // declare structure called 'stud'
        student_t stud;     // use student_t here
        // assign input values to members of 'stud'
        stud.pnumber = pnr;
        stud.grade = grd;
        // store student information in the array 'grades'
        grades[i] = stud;
    }
    
    // Select student to view grade and social security number
    int studnr;
    printf("\nEnter student number to see social security number and grade: ");
    scanf("%d", &studnr);
    printf("social security number: %llu\n", grades[studnr-1].pnumber);
    printf("grade: %c\n", grades[studnr-1].grade);
    
    return 0;
}
