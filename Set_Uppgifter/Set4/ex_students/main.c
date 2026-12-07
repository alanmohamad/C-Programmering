#include <stdio.h>

// TODO define the structure 'student'


int main() {
    
    // Number of students
    int nstudents = 3;
    
    // TODO declare an array called 'grades' to store student information 
    
    
    for (int i = 0; i < nstudents; i++) {
        
        // variables to temporary hold input 
        unsigned long long int pnr;
        char grd;
        
        // Get input from user
        printf("Student %d\n", i+1);
        printf("Enter social security number: ");
        scanf("%llu", &pnr);
        printf("Enter grade (A-F): ");
        scanf(" %c", &grd); // NOTE: space in string necessary here, since we use %c and read a number before
        
        // TODO declare variable called 'stud' of type 'struct student'
        
        // TODO assign input values to members of 'stud'
        
        // TODO store student information in the array 'grades'
        
    }
    
    // Select student to view grade and social security number
    int studnr;
    printf("\nEnter student number to see social security number and grade: ");
    scanf("%d", &studnr);
    
    // TODO print the social security number and the grade for the selected student
    
    return 0;
}
