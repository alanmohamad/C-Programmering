#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#define PILE_SIZE 13

int get_player_choice(int pile);
int get_computer_choice(int pile);
void game_over_msg(bool human_is_player);

int main() {
    srand((unsigned int) time(NULL));

    int pile = PILE_SIZE;
    int n_coins;
    bool human_is_player = true;

    printf("Welcome to NIM\n");
    printf("There's %d coins in the pile\n", pile);

    while (pile > 0) {

        if (human_is_player) {
            n_coins = get_player_choice(pile);
            printf("Player took %d\n", n_coins);
        } else {
            n_coins = get_computer_choice(pile);
            printf("Computer took %d\n", n_coins);
        }

        pile = pile - n_coins;

        printf("There's %d coins in the pile\n", pile);

        if (pile > 0) {
            human_is_player = !human_is_player;
        }
    }

    game_over_msg(human_is_player);

    return 0;
}


// ------- Methods below this ------------------------

int get_computer_choice(int pile) {
    int choice = (pile - 1) % 4;

    if (choice == 0) {
        choice = rand() % 3 + 1;
    }

    if (choice > pile) {
        choice = pile;
    }

    return choice;
}

int get_player_choice(int pile) {
    int choice;

    printf("Pick coins > ");
    scanf("%d", &choice);

    while (choice < 1 || choice > 3 || choice > pile) {
        printf("Invalid choice, try again > ");
        scanf("%d", &choice);
    }

    return choice;
}

void game_over_msg(bool human_is_player) {
    printf("Game over.\nWinner is: ");

    if (!human_is_player) {
        printf("Human\n");
    } else {
        printf("Computer\n");
    }
}