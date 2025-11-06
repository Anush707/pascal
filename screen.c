 
#include "screen.h"
#include <stdio.h>

void clearScreen(void) {
    printf("\x1b[2J\x1b[H");  
    fflush(stdout);
}

void gotoXY(int x, int y) { // x:column, y:row
    printf("\x1b[%d;%dH", y, x);  
    fflush(stdout);
}

void setFGColor(int c) {
    printf("\x1b[%d;1m", c);
    fflush(stdout);
}


void setBGColor(int c) {
    printf("\x1b[%dm", c+10);
    fflush(stdout);
}

