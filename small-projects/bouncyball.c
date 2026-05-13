#include <stdio.h>		// :)
#include <stdlib.h>
#include <time.h>
#include <unistd.h>		// sleep

#define ABS(x) ((x) < 0) ? (-1 * (x)) : (x) 

#define DIMENSIONS 	20
#define HEIGHT 		DIMENSIONS + 1
#define WIDTH 		2*DIMENSIONS + 1

unsigned char BOARD[HEIGHT][WIDTH];

// point type
typedef struct {
	int x, y;
} point;

void init_board();
void set_borders();
void display_board();
void get_new_ball_pos(point *, point *, point *);
void put_ball_to_new_pos(point *);

int main() {
	srand((unsigned) time(0));
	// clear the screen 
	printf("\e[H\e[2J");
	
	// set up the board
	set_borders();
	init_board();
	
	// set up the ball and other variables
	
	point ball_pos = {  
		1 + rand() % (WIDTH - 1), 
		1 + rand() % (HEIGHT - 1)
	};
	point new_pos = { 0, 0 };
	point direction = { 1, 0 };			
	put_ball_to_new_pos(&ball_pos);

	// infinite loop
	while (1) {
		display_board();
		// change ball's position
		BOARD[ball_pos.y][ball_pos.x] = ' ';
		get_new_ball_pos(&ball_pos, &direction, &new_pos);
		put_ball_to_new_pos(&new_pos);

		ball_pos.x = new_pos.x;
		ball_pos.y = new_pos.y;
		printf("New position: (%2d, %2d)\n", new_pos.x, new_pos.y);
		usleep(200000);		

		printf("\e[H");
	}
	
	return 0;
}

void display_board() {
	for (size_t i = 0; i < HEIGHT; ++i) {
		for (size_t j = 0; j < WIDTH; ++j) {
			printf("%c", BOARD[i][j]);
		}
		printf("\n");
	}
}

void init_board(point p) {
	// fill the board with spaces
	for (size_t i = 1; i < HEIGHT - 1; ++i) {
		for (size_t j = 1; j < WIDTH - 1; ++j) {
			BOARD[i][j] = ' ';
		}
	}
}

void set_borders() {
	BOARD[0][0] = BOARD[0][WIDTH - 1] = \
	BOARD[HEIGHT - 1][0] = BOARD[HEIGHT - 1][WIDTH - 1] = '+';

	// horizontal border line
	for (size_t i = 1; i < WIDTH - 1; ++i) {
		BOARD[0][i] = BOARD[HEIGHT - 1][i] = '-';
	}
	// vertical
	for (size_t i = 1; i < HEIGHT - 1; ++i) {
		BOARD[i][0] = BOARD[i][WIDTH - 1] = '|';
	}
}

void get_new_ball_pos(point *p, point *velo, point *new_p) {
	// check if x is out of bounds
	if (p->x + velo->x < 1 || p->x + velo->x >= WIDTH - 1) {
		velo->x *= -1;
	}
	if (p->y + velo->y < 1 || p->y + velo->y >= HEIGHT - 1) {	
		velo->y *= -1;
	}
	new_p->x = ABS(p->x + velo->x);
	new_p->y = ABS(p->y + velo->y);
}

void put_ball_to_new_pos(point *new_p) {
	BOARD[new_p->y][new_p->x] = 'o';
}
