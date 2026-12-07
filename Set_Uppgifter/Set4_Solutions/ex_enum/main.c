#include <stdio.h>

// TODO
// Define an enumeration named 'days' containing
// the days of the week
enum days{
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

// TODO rename the type `enum days` to 'days_t'
typedef enum days days_t;

int main() {
    
    // TODO initialize a variable called today with the value of current day 
    enum days today = FRIDAY;
    // or using the shorter name defined with typedef
    //days_t today = FRIDAY;
    
    // TODO Check if it is the weekend yet
    // (compare today with a value in days)
    if (today < SATURDAY){
        printf("It's not the weekend yet - keep working on your assignment!\n");
    }
    else {
        printf("It's the weekend! Relax!\n");
    }
	return 0;
}

