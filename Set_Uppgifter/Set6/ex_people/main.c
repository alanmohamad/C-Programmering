#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_LENGTH 20

// TODO define a struct called 'person' containing name and age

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
    
    // Read the file
    // TODO: Add path to file location!
    // TODO: Store the names and ages of each person in 'people'
    FILE *f = fopen("people.txt", "r");
    int n = 0;
    
    // TODO: Sort the array 'people' by name alphabetically
    sort_by_name(people, n);

    char search_name[50] = "Elsa";
    // TODO: Search for the person 'Elsa' and print her age

    // TODO: Resort the array 'people' by age

    int age_threshold = 30;
    printf("People older than %d:\n", age_threshold);
    // TODO: Print names of people older than the age threshold

    return 0;
}


void sort_by_name(struct person *people, int size) {
    // TODO
	
void sort_by_age(struct person *people, int size) {
    // TODO

int find_age_of_person(struct person *people, int size, const char *name) {
    // TODO

void print_older_than(struct person *people, int size, int age_threshold) {
    // TODO
