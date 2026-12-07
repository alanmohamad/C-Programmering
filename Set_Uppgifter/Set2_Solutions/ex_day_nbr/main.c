#include<stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// Get ordinal number of day for some date some year
int get_day_nbr(int year, int month, int day);

// The test method (all tests)
void test();


int main() {
    //test();                // <--------- Uncomment to test only

    int year;
    int month;
    int day;

    test();

    // -- In ----------------
    printf("Program to calculate to ordinal number of a day\n");
    printf("Input the year > ");
    scanf("%d", &year);
    printf("Input the month number > ");
    scanf("%d", &month);
    printf("Input the day number > ");
    scanf("%d", &day);

    // --- Process ---------

    // This is the top level function
    // Implement it by breaking down into smaller functions
    // Combine to solve the problem
    int dayNbr = get_day_nbr(year, month, day);

    // ---- Out ----
    printf("Ordinal number for %d/%d in %d is: %d\n", day, month, year, dayNbr);

    return 0;
}


// There are other ways to do it.
int get_days_in_month(int month) {
    if (month == 2) {
        return 28;
    } else if ((month <= 7 && month % 2 != 0) ||
            (month > 7 && month % 2 == 0)) {
        return 31;
    } else {
        return 30;
    }
}

bool is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int sum_2_month(int month) { // No check for leap year, methods do *one* thing
    int sum = 0;
    int i = 1;
    while ( i <= month){
        sum = sum + get_days_in_month(i);
        i++;
    }
    return sum;
}

int get_day_nbr(int year, int month, int day) {
    // Sum all days to month before and add dayNbr number
    int n = sum_2_month(month - 1) + day;
    if (month > 2 && is_leap_year(year)) {
        n++;
    }
    return n;
}

#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")

void test(){
    CHECK_IF_EQUAL(get_days_in_month(1), 31);
    CHECK_IF_EQUAL(get_days_in_month(6), 30);
    CHECK_IF_EQUAL(is_leap_year(2020), true);

    // Etc tests as needed

    exit(0);
}



