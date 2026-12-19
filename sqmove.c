#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/ioctl.h>

void gotoxy (int x, int y) {
    printf("\033[%d;%dH", y, x);
}

void delay() {
    fflush(stdout);
    usleep(25000);
}

int main() {
    struct winsize w;
    ioctl(STDOUT_FILENO, TIOCGWINSZ, &w);

    int max_x = w.ws_col -4;
    int max_y = w.ws_row -1;
    int i;

    system("clear");

    for(i = 1; i <= max_x; i++) {
        system("clear");
        gotoxy(i, 1);
        printf("RAJIV");
        delay();
    }

    for(i = 2; i <= max_y; i++) {
        system("clear");
        gotoxy(max_x, i);
        printf("RAJIV");
        delay();
    }

    for(i = max_x - 1; i >= 2; i--) {
        system("clear");
        gotoxy(i, max_y);
        printf("RAJIV");
        delay();
    }

    for(i = max_y - 1; i >= 2; i--) {
        system("clear");
        gotoxy(1, i);
        printf("RAJIV");
        delay();
    }



}
