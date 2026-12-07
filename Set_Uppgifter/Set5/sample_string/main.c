/*
 *       String basics
 *
 *       All about arrays are true for strings!
 *
 *       Additional facts:
 *       - String always have char type for elements
 *       - Strings have an ending '\0' (zero byte)
 *       - Traversing is done with while loops
 *       - Input with strings uses fgets (and more)
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define SIZE 6


int main() {

    char str[SIZE];           // No \0 last, uninitialized. May modify!
    char str2[] = "abcde";    // Will have \0 last! May modify!
    char *ptr = "defghi";      // Will have \0. Can't modify!!!

    // --------- Individual chars (as arrays) ----------

    char ch = str2[1];
    ch = ptr[4];

    str2[0] = 'x';
    //ptr[4] = 'C';         // Program Crash!

    // --------- IO --------------

    printf("%s\n", str2);     // Print string. Use %s for formatstring
    printf("Read string from standard input: ");
    fgets(str, SIZE, stdin);   // Read string from standard input (keyboard) SIZE-1 chars
    // No "&", strings are arrays
    /*
     *  fgets will always add ending \0 BUT!
     *
     *  If str >= SIZE, last char lost replaced by \0
     *  If str <= SIZE - 2 there's a \n (enter key) before the ending \0 !!
     *  If no chars entered (empty string) str will be \n\0 only.
     */
    // Better do a function of fgets and the code below (and more)
    int i = 0;
    while (str[i] != '\0') {   // Find \0
        i++;
    }
    if (str[i - 1] == '\n') {   // Is there a \n (enter key) to the left?
        str[i - 1] = '\0';      // If so replace
    }
    printf("Uses fgets %s\n", str);

    // ------ Alt. IO read single char at the time --------

    i = 0;
    int ch2;
    printf("Read string from standard input using getchar: ");
    while ((ch2 = getchar()) != '\n' && i < SIZE - 1) {
        str[i] = (char) ch2;
        i++;
    }
    str[i] = '\0';
    // Do you notice a difference in the output? Check the newlines.
    printf("Uses getc %s\n", str);


    // ------ Assign  -------------

    char str3[10];
    //str3 = str2;     // Can't assigne, .. as arrays


    // -------- Equality ---------------

    if (str3 == str2) {
        // Bad, comparing addresses, not chars
    }

    // Use standard C library functions, see use_string_h.c

    return 0;
}
