#include<stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#define PILE_SIZE 13

// Get player choice. Force player to enter a number in range 1-3
int get_player_choice(int pile);

// Get computer choice. Add some simple AI. I.e if 2 coins left
// computer should pick one, ... make computer a bit smarter than this.
int get_computer_choice(int pile);

// After game print a message who won
void game_over_msg(bool human_is_player);


int main() {
    srand((unsigned int) time(NULL));

    int pile = PILE_SIZE;
    int n_coins;
    bool human_is_player = true;

    if( rand() % 2 ){
        human_is_player = false;
    }

    printf("Welcome to NIM\n");
    printf("There's %d coins in the pile\n", pile);

    while (pile > 1) {

        // ----- Input for human OR computer -----------
        if (human_is_player) {
            n_coins = get_player_choice(pile);
        } else {
            n_coins = get_computer_choice(pile);
        }

        // ------- Process -------------
        pile = pile - n_coins;
        human_is_player = !human_is_player;

        // Output ------------
        printf("There's %d coins in the pile\n", pile);
    } // End loop

    game_over_msg(human_is_player);
    return 0;
}


// ------- Function definitions ------------------------

int get_computer_choice(int pile) {
    int n_coins;
    if (pile >= 2 && pile <= 4) {
        n_coins = pile - 1;
    } else {
        n_coins = rand() % 3 + 1;
    }
    printf("Computer took %d\n", n_coins);
    return n_coins;
}

int get_player_choice(int pile) {
    int n_coins;
    while (true) {
        printf("Pick coins > ");
        scanf("%d", &n_coins);
        if (1 <= n_coins && n_coins <= 3 && n_coins <= pile) {
            printf("Player took %d\n", n_coins);
            break;
        }
    }
    return n_coins;
}

void game_over_msg(bool human_is_player) {
    printf("Game over.\nWinner is: ");
    if (!human_is_player) {
        printf("Human");
    } else {
        printf("Computer");
    }
}






