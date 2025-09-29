// Simple Snake using ncurses
#include <ncurses.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>


#define DELAY 100000


int main(){
initscr(); noecho(); curs_set(FALSE); keypad(stdscr, TRUE); nodelay(stdscr, TRUE);
int maxx, maxy; getmaxyx(stdscr, maxy, maxx);
int x = maxx/2, y = maxy/2, ch = 'l';
int foodx = rand()%maxx, foody = rand()%maxy;
int score=0;
while(1){
clear(); mvprintw(0,0,"Score: %d", score);
mvaddch(foody, foodx, 'O'); mvaddch(y,x,'#');
int c = getch(); if(c!=ERR) ch=c;
if(ch==KEY_LEFT||ch=='a') x--; else if(ch==KEY_RIGHT||ch=='d') x++; else if(ch==KEY_UP||ch=='w') y--; else if(ch==KEY_DOWN||ch=='s') y++;
if(x<0||x>=maxx||y<0||y>=maxy) break; // game over
if(x==foodx && y==foody){ score++; foodx = rand()%maxx; foody = rand()%maxy; }
refresh(); usleep(DELAY);
}
endwin(); printf("Game Over. Score=%d\n", score);
return 0;
}