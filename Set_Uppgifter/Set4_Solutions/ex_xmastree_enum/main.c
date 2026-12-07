#include <stdio.h>
#include <stdlib.h>

// TODO Define an enumeration named 'tree_symbols_t' with values
// tree, decoration and trunk. Specify the characters that
// correspond to these values.
typedef enum {
    tree = '*',
    decoration = 'o',
    decoration_top = '+',
    trunk = '|'
} tree_symbols_t;

// TODO Define a function that draws a decorated christmas tree,
// adding the relevant tree parts from the enumeration as arguments
// hint: look at set3/ex_xmas_tree/main.c
void draw_tree(int tree_height, tree_symbols_t tree, tree_symbols_t decoration, tree_symbols_t decoration_top);

// TODO Define a function that draws the trunk of the tree,
// adding the relevent tree parts from the enumeration as arguments
// hint: look at set3/ex_xmas_tree/main.c
void draw_trunk(int tree_height, int trunk_height, tree_symbols_t trunk);

int main(){
    
    // TODO Define height of Christmas tree and trunk
    int trunk_height = 2;
    int tree_height = 5;
    
    // TODO Plot the decorated Christmas tree
    draw_tree(tree_height, tree, decoration, decoration_top);
    draw_trunk(tree_height, trunk_height, trunk);
    
    return 0;
}


void draw_tree(int tree_height, tree_symbols_t tree, tree_symbols_t decoration, tree_symbols_t decoration_top) {
    int r = 0;
    while(r < tree_height) {
        int c = 0;
        while(c < tree_height - r - 1) {
            printf(" ");
            c++;
        }
        while(c < tree_height + r) {
            if (r == 0) {
                putchar(decoration_top);
            }
            else if (c == tree_height - r - 1) {
                putchar(decoration);
            }
            else if (c == tree_height + r - 1){
                putchar(decoration);
            }
            else {
                putchar(tree);
                }
            c++;
        }
        printf("\n");
        r++;
    }
}

void draw_trunk(int tree_height, int trunk_height, tree_symbols_t trunk) {
    int r = 0;
    while(r < trunk_height) {
        int c = 0;
        while(c < tree_height - 1) {
            printf(" ");
            c++;
        }
        putchar(trunk);
        printf("\n");
        r++;
    }
}

