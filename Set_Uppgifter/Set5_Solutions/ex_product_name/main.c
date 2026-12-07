#include <stdio.h>
#include <string.h>

void getProductName(char* product, const char* input);

int main()
{
    char* test_string = "Price: 1.99, Product: Orange, Weight: 0.2,";
    char* test_string2 = "Price: 1.99, Product: Kiwi, Weight: 0.2,";
    char product_name[99];

    getProductName(product_name, test_string);
    printf("%s\n", product_name);

    getProductName(product_name, test_string2);
    printf("%s\n", product_name);

    return 0;
}

// TODO: Implement the function getProductName
// Hint: You should use strstr() and strchr()
void getProductName(char* product, const char* input)
{

    char* keyword = "Product: ";
    char* start = strstr(input, keyword) + strlen(keyword);
    int n = strchr(start, ',') - start;
    strncpy(product, start, n);
    product[n] = '\0';
}
