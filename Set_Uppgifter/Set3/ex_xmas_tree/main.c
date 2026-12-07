#include <stdio.h>

void draw_trunk(int tree_height, int trunk_height, char trunk);
void draw_tree(int tree_height, char tree);

int main() {
    
    char tree = '*';
    char trunk = '|';
    int trunk_height = 2;
    int tree_height = 5;
    
    // TODO use getchar to choose a decoration
    
    // Plot the decorated Christmas tree
    draw_tree(tree_height, tree);

    // Plot the trunk of the tree
    draw_trunk(tree_height, trunk_height, trunk);

    return 0;
}

void draw_trunk(int tree_height, int trunk_height, char trunk) {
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

// TODO decorate your tree
// (you should edit this function,
//  so that the tree matches the
//  pattern in the example)
void draw_tree(int tree_height, char tree) {
    int r = 0;
    while(r < tree_height) {
        int c = 0;
        while(c < tree_height - r - 1) {
            printf(" ");
            c++;
        }
        while(c < tree_height + r) {
            putchar(tree);
            c++;
        }
        printf("\n");
        r++;
    }
}
