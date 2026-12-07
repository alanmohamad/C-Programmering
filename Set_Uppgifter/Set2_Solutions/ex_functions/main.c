#include<stdio.h>
#include<stdlib.h>
#include <math.h>

// Test macros
// CHECK_IF_EQUAL will print ok if V1 and V2 are equal
#define CHECK_IF_EQUAL(V1, V2) V1 == V2 ? printf("ok\n") : printf("not ok\n")
// CHECK_IF_EPS_EQUAL will print ok if difference of V1 and V2 is less than 0.0001
#define CHECK_IF_EPS_EQUAL(v1, v2) printf(fabs((v1)-(v2)) < 0.0001 ? "ok\n" : "not ok\n")

#define PI 3.1415926


// ------------- Function declarations -------------

// The square function
int square(int i);

// The average of 3 floats.
float avg(float i, float j, float k);

// This is the same as ex1rectangle. Just make a function out of it
float rectangle(float width, float height);

// This is about the same as ex2deg_rad.
float deg_to_rad(float deg);

int abs(int i);

// This is the same as ex3factorial.
long long factorial(int n);

// The power function for positive int's only
int pow_int(int base, int exp);

// Count how many digits there are in a number
int n_digits(int number);

// The sum of the digits in some number
int digit_sum(int number);


/*
 *  Just testing of the functions this time
 */
int main() {
    // Uncomment one at a time, all should print ok

    CHECK_IF_EQUAL(square(4), 16);
    CHECK_IF_EQUAL(square(-2), 4);

    CHECK_IF_EPS_EQUAL(avg(1.0, 1.0, 1.0), 1.0);   // Average is 1.0
    CHECK_IF_EPS_EQUAL(avg(1.5, 2.0, 4.0), 2.5);

    CHECK_IF_EPS_EQUAL(rectangle(4.0, 5.0), 20.0);
    CHECK_IF_EPS_EQUAL(rectangle(33.3, 3.0), 99.9);

    CHECK_IF_EPS_EQUAL(deg_to_rad(0), 0);
    CHECK_IF_EPS_EQUAL(deg_to_rad(90), 1.5708);

    CHECK_IF_EQUAL(abs(12), 12);      // Absolute of 12 is 12
    CHECK_IF_EQUAL(abs(0), 0);
    CHECK_IF_EQUAL(abs(-4), 4);

    CHECK_IF_EQUAL(factorial(1), 1);
    CHECK_IF_EQUAL(factorial(3), 6);
    CHECK_IF_EQUAL(factorial(15), 1307674368000);  // Need long long for result!

    CHECK_IF_EQUAL(pow_int(2, 4), 16);
    CHECK_IF_EQUAL(pow_int(1, 23), 1);
    CHECK_IF_EQUAL(pow_int(4, 0), 1);
    
    CHECK_IF_EQUAL(n_digits(123), 3);   // 123 has 3 digits
    CHECK_IF_EQUAL(n_digits(12345), 5);
    CHECK_IF_EQUAL(n_digits(1023945), 7);

    CHECK_IF_EQUAL(digit_sum(11111), 5);
    CHECK_IF_EQUAL(digit_sum(12345), 15);

    return 0;
}


// ------------- Function definitions -------------
// That is, you implement the functions below

int square(int i) {
    return i * i;
}

float avg(float i, float j, float k) {
    return (i + j + k) / 3;
}

float rectangle(float width, float height) {
    return width * height;
}

float deg_to_rad(float deg) {
    return  (float) (deg * PI / 180);
}

int abs(int i) {
    if (i < 0) {
        return -i;
    }
    return i;
}

long long factorial(int n) {
    long long factorial = 1;
    while (n > 0) {
        factorial = factorial * n;
        n--;
    }
    return factorial;
}

int pow_int(int base, int exp) {
    int result = 1;
    int i = 1;
    while (i <= exp) {
        result = base * result;
        i++;
    }
    return result;
}

int n_digits(int number) {
    int count = 0;
    while (number > 0) {
        number = number / 10;
        count++;
    }
    return count;
}

int digit_sum(int number) {
    int sum = 0;
    while (number > 0) {
        int digit = number % 10;
        sum = sum + digit;
        number = number / 10;
    }
    return sum;
}

