#include <iostream>
#include <stdlib.h>
#include <Windows.h>
#include <conio.h>

void gotoxy(int x, int y) {
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {

	int paddleY = 8; // paddles initial position
	int paddlePC = 8;
	int ballX = 40;
	int ballY = 10;
	int ballDirX = - 1;
	int ballDirY = 1;
	int scorePlayer = 0;
	int scorePC = 0;

	while (1) {

		system("cls");
		system("color 0F");

		// frame
		for (int x = 0; x < 80; x++) {
			gotoxy(x, 0);
			printf("#");
		}
		for (int x = 0; x < 80; x++) {
			gotoxy(x, 19);
			printf("#");
		}
		for (int y = 0; y < 20; y++) {
			gotoxy(0, y);
			printf("#");
		}
		for (int y = 0; y < 20; y++) {
			gotoxy(80, y);
			printf("#");
		}

		// paddles
		for (int y = paddleY; y <= paddleY + 4; y++) {
			gotoxy(2, y);
			printf("%c", 219);
		}
		for (int y = paddlePC; y <= paddlePC + 4; y++) {
			gotoxy(77, y);
			printf("%c", 219);
		}

		// ball
		gotoxy(ballX, ballY);
		printf("%c", 249);

		gotoxy(35, 1);
		printf("Player: %d PC: %d", scorePlayer, scorePC);

		// diagonal movements of the ball

		if (ballY <= 1 || ballY >= 18) {
			ballDirY = ballDirY * -1;
		}
		if (ballX <= 1) {
			scorePC = scorePC + 1;
			ballX = 40;
			ballY = 10;
		}
		if (ballX >= 79) {
			scorePlayer = scorePlayer + 1;
			ballX = 40;
			ballY = 10;
		}
		if (ballX <= 3 && ballY >= paddleY && ballY <= paddleY +4) {
			ballDirX = ballDirX * -1;
		}
		if (ballX >= 76 && ballY >= paddlePC && ballY <= paddlePC + 4) {
			ballDirX = ballDirX * -1;
		}

		ballX = ballX + ballDirX;
		ballY = ballY + ballDirY;
		

		// input player - arrows
		if (_kbhit()) { // it verifies if there is an input 
			char button = _getch(); // if there is an input, read the input

			if (button == 72) {
				paddleY = paddleY - 2;
			}
			if (button == 80) {
				paddleY = paddleY + 2;
			}
		}
		// frame limits paddle Player
		if (paddleY < 1) {
			paddleY = 1;
		}
		if (paddleY > 14) {
			paddleY = 14;
		}

		// movements pc paddles (right side)
		if (ballY < paddlePC) {
			paddlePC = paddlePC - 1;
		}
		if (ballY > paddlePC + 4) {
			paddlePC = paddlePC + 1;
		}
		// frame limits paddle PC
		if (paddlePC < 1) {
			paddlePC = 1;
		}
		if (paddlePC > 14) {
			paddlePC = 14;
		}

		Sleep(15);
	}
}