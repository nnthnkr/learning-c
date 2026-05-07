// author: ved
// date: 7 May, 2026

#include <stdio.h> 
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define SIZE 4

typedef enum DIRECTION DIRECTION;
enum DIRECTION { LEFT, RIGHT, UP, DOWN };
typedef unsigned short u16;

// BOARD (+ its states)
size_t BOARD[SIZE][SIZE] = {0};
u16 cur_max_val = 0;    // you've won when this becomes 2048
u16 score = 0;            

// move and merge functions
void move(DIRECTION);
void move_left_right(size_t *, DIRECTION);  // NOTE: this also controls the score and cur_max_val global vars

// board init function
void init_board();

// fill new cell function
void fill_empty_cell();

// check if the game can continue
//  we can continue the game if there are empty cells
//  or the cells are in such a state that merger(s) are possible.   (this is handled by the return value of move function)
bool can_continue_game();
bool check_merger_possible();
bool check_empty_cells_available();

// helper functions 
void transpose_board();
void display_board();

int main() {
    // initialize the randomizer()
    srand(time(NULL));

    // clear the screen
    printf("\e[H\e[2J"); 

    // init the board
    init_board();

    char ch = '\0';
    bool quit_flag = false;

    while (1) {
        display_board();
        printf("Enter direction (or q to quit): (l)eft, (r)ight, (u)p, (d)own\n> ");
        inp: ch = getchar();   
        if (ch == '\n') goto inp;
        // read everything till newline 
        while (getchar() != '\n');

        switch(ch) {
            case 'l':   move(LEFT);     break;
            case 'r':   move(RIGHT);    break;
            case 'u':   move(UP);       break;
            case 'd':   move(DOWN);     break;
            default:    quit_flag = true; 
        }
        if (quit_flag || !can_continue_game()) {
            printf("Your score: %zu\n", score);
            exit(EXIT_FAILURE);
        }

        // check if current score (highest number encountered till now)
        // if it's 2048, you won.
        if (cur_max_val >= 2048) {
            printf("Congratulations. you won!!!\n");
            exit(EXIT_SUCCESS);
        }

        // choose a random empty spot and fill it with either 2 or 4.
        fill_empty_cell();      // this would only fill if there's an empty cell

        printf("\e[H\e[2J"); 
    }

    return 0;
}

void display_board() {
    for (size_t i = 0; i < SIZE; ++i) {
        for (size_t j = 0; j < SIZE; ++j)
            printf("%5d", BOARD[i][j]);
        printf("\n");
    }        
}

// init board
void init_board() {
    // we'd fill either 2, 3, or 4 cells
    size_t num_of_cells_to_fill = 2 + rand() % (SIZE - 2 + 1);

    // brute force approach. 
    //
    while (num_of_cells_to_fill > 0) {
        size_t cell_idx = rand() % (SIZE * SIZE);
        size_t x = cell_idx / SIZE, 
               y = cell_idx % SIZE;
        if (BOARD[x][y] == 0) {
            u16 val = 2 * (1 + rand() % 2);   // 2 * (1 or 2) -> 2 or 4
            BOARD[x][y] = val;
            num_of_cells_to_fill--;
        }
    }
}


void transpose_board() {
    for (size_t i = 0; i < SIZE; ++i) {
        for (size_t j = 0; j <= i; ++j) {
            size_t tmp = BOARD[i][j];
            BOARD[i][j] = BOARD[j][i];
            BOARD[j][i] = tmp;
        }
    }
}

// MOVE functions
void move(DIRECTION d) {
    bool up_down_flag = false;
    if (d == UP || d == DOWN) {
        transpose_board();
        up_down_flag = true;
    }
    for (size_t i = 0; i < SIZE; ++i) {
        if (d == LEFT || d == UP)
            move_left_right(BOARD[i], LEFT);
        else
            move_left_right(BOARD[i], RIGHT);
    }
    if (up_down_flag) {
        transpose_board();
    }
}

void move_left_right(size_t *row, DIRECTION d) {

    size_t boundary = 0;
    int start = 1, end = SIZE, step = 1;

    if (d == RIGHT) {
        boundary = end - 1;
        start = boundary - 1;
        end = step = -1;
    }

    while (start != end) {
        if (row[start] == 0) {
            start += step;
            continue;
        }

        if (row[boundary] == 0) {
            row[boundary] = row[start];
            row[start] = 0;
        } else if (row[boundary] == row[start]) {
            row[boundary] *= 2;
            row[start] = 0;
            
            score += row[boundary];            
            if (row[boundary] > cur_max_val)
                cur_max_val = row[boundary];

            boundary += step;
        } else {
            boundary += step;
            if (row[boundary] == 0) {
                row[boundary] = row[start];
                row[start] = 0;
            }
        }
        start += step;
    }
}

bool can_continue_game() {
    return (check_merger_possible() || check_empty_cells_available());
}

bool check_empty_cells_available() {
    for (size_t i = 0; i < SIZE; ++i) {
        for (size_t j = 0; j < SIZE; ++j) 
            if (BOARD[i][j] == 0) return true;
    }
    return false;
}

bool check_merger_possible() {
    for (size_t i = 0; i < SIZE - 1; ++i) {
        for (size_t j = 0; j < SIZE - 1; ++j)
            if (BOARD[i][j] == BOARD[i][j+1] || BOARD[i][j] == BOARD[i+1][j]) 
                return true;
    }
    return false;
}

void fill_empty_cell() {
    bool empty_cell_found = false;
    while (true) {
        for (size_t i = 0; i < SIZE; ++i) {
            for (size_t j = 0; j < SIZE; ++j) {
                if (BOARD[i][j] == 0) {
                    empty_cell_found = true;
                    // decide whether or not to fill 
                    u16 decision_value = rand() % 10001;
                    if (decision_value > 5000) {
                        BOARD[i][j] = 2 * (1 + ((rand() % 10) > 7));
                        goto done;
                        
                    }
                }
            }
        }
        if (!empty_cell_found) { break; }
    }
    done:
}
