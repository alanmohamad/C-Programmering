#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_LENGTH 20

struct person {
    char name[NAME_LENGTH]; // Increased size to accommodate larger names
    int age;
};

// Sort the array of structs alphabetically
void sort_by_name(struct person *people, int size);

// Sort the array of structs by age, lowest to highest
void sort_by_age(struct person *people, int size);

// Find and return the age of a person, given their name
int find_age_of_person(struct person *people, int size, const char *name);

// Find all people older than a given age, and print their names
void print_older_than(struct person *people, int size, int age_threshold);

int main() {
    
    // TODO declare an array called 'people' to store information 
    struct person people[50];
    
    // Read the file
    // TODO: Add path to file location!
    // TODO: Store the names and ages of each person in 'people'
    FILE *f = fopen("people.txt", "r"); // NOTE: make sure to put correct path to the file here! 
    int n = 0;
    while (fscanf(f, "%19s %d", people[n].name, &people[n].age) == 2) {
        n++;
    }
    
    // TODO: Sort the array 'people' by name alphabetically
    sort_by_name(people, n);

    char search_name[50] = "Elsa";
    // TODO: Search for the person 'Elsa' and find her age
    int age = find_age_of_person(people, n, search_name);
    printf("Age of %s is %d\n", search_name, age);

    // TODO: Resort the array 'people' by age
    sort_by_age(people, n);

    int age_threshold = 30;
    // TODO: Print names of people older than the age threshold
    printf("People older than %d:\n", age_threshold);
    print_older_than(people, n, age_threshold);

    return 0;
}


void sort_by_name(struct person *people, int size) {

    for (int i = 0; i < size - 1; i++) {
        int m = i;
        for (int j = i+1; j < size; j++) {
            if (strcmp(people[j].name, people[m].name) < 0) {
                m = j;
            }
        }
        struct person temp = people[i];
        people[i] = people[m];
        people[m] = temp;
    }
}

void sort_by_age(struct person *people, int size) {

    for (int i = 0; i < size - 1; i++) {
        int m = i;
        for (int j = i + 1; j < size; j++) {
            if (people[j].age < people[m].age) {
                m = j;
            }
        }
        struct person temp = people[i];
        people[i] = people[m];
        people[m] = temp;
    }
}

int find_age_of_person(struct person *people, int size, const char *name) {
    for (int i = 0; i < size; i++) {
        if (strcmp(people[i].name, name) == 0) {
            return people[i].age;
        }
    }
    return -1;
}

void print_older_than(struct person *people, int size, int age_threshold) {
    for (int i = 0; i < size; i++) {
        if (people[i].age > age_threshold) {
            printf("%s\n", people[i].name);
        }
    }
}
