#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// Function declarations
int get_day_nbr(int year, int month, int day);
bool is_leap_year(int year);
int days_before_month(int month);
void test();

int main() {
    //test();  // Uncomment to test only

    int year;
    int month;
    int day;

    // -- In ----------------
    printf("Program to calculate to ordinal number of a day\n");
    printf("Input the year > ");
    scanf("%d", &year);
    printf("Input the month number > ");
    scanf("%d", &month);
    printf("Input the day number > ");
    scanf("%d", &day);

    // --- Process ---------
    int dayNbr = get_day_nbr(year, month, day);

    // ---- Out ----
    printf("Ordinal number for %d/%d in %d is: %d\n",
           day, month, year, dayNbr);

    return 0;
}

// Check if the year is a leap year
bool is_leap_year(int year) {
    return year % 400 == 0 ||
          (year % 4 == 0 && year % 100 != 0);
}

// Calculate days in previous months
int days_before_month(int month) {
    int days[] = {31, 28, 31, 30, 31, 30,
                  31, 31, 30, 31, 30, 31};

    int sum = 0;

    for (int i = 0; i < month - 1; i++) {
        sum += days[i];
    }

    return sum;
}

// Calculate the ordinal number of the day
int get_day_nbr(int year, int month, int day) {
    int sum = days_before_month(month) + day;

    if (is_leap_year(year) && month > 2) {
        sum++;
    }

    return sum;
}

#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")

void test() {
    CHECK_IF_EQUAL(is_leap_year(2024), true);
    CHECK_IF_EQUAL(is_leap_year(2023), false);
    CHECK_IF_EQUAL(is_leap_year(1900), false);
    CHECK_IF_EQUAL(is_leap_year(2000), true);

    CHECK_IF_EQUAL(days_before_month(1), 0);
    CHECK_IF_EQUAL(days_before_month(2), 31);
    CHECK_IF_EQUAL(days_before_month(3), 59);

    CHECK_IF_EQUAL(get_day_nbr(2024, 3, 15), 75);
    CHECK_IF_EQUAL(get_day_nbr(2023, 3, 15), 74);

    exit(0);
}