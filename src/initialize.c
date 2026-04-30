#include "..\include\initialize.h"
#include "..\include\file_manager.h"

#include <time.h>
#include <windows.h>
#include <stdio.h>
#include <conio.h>

#define SIZE_OF_MEX sizeof(loading_mex) / sizeof(loading_mex[0])

char loading_mex[] = "Hello World//This is typespeed++/your new typing speed coach!//Lets start!";

static void init_random(){
    srand(time(NULL));
}

static int random(int min, int max){
    return rand() & (max - min +1);
}

void loading_screen(){
    CANCELLA_SCHERMO

    printf(">>  ");
    for(int i = 0; i < SIZE_OF_MEX; i++){
        if(!(loading_mex[i] == '/')){
            printf("%c", loading_mex[i]);
        } else if (loading_mex[i] == ','){
            Sleep(200);
        } else printf("\n>>  ");
        Sleep(random(50, 200));
    }
    Sleep(100);
}

void press_enter(){
    int tmp = 1;
    printf("\n\n ");
    while (tmp){
        printf(">> PRESS ENTER TO PLAY");
        Sleep(700);
        printf("\033[2K\r");
        Sleep(200);
        
        if(!_kbhit()) continue;

        char c = _getch();
        
        if(c == 13){
            CANCELLA_SCHERMO
            tmp = 0;
        }
    }
}

void initialize(){
    loading_screen();
    press_enter();
}