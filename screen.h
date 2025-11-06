#pragma once

//constants definitions
//#define BLACK 30
//#define RED 31

enum COLORS { BLACK=30, RED, GREEN, YELLOW, BLUE, MAGENTA, CYAN, WHITE };


// function declarations

void setBGcolor(int c);

void clearScreen(void);
void gotoXY(int x, int y);
void setFGColor(int c);