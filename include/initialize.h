#pragma once

#define CANCELLA_SCHERMO printf("\033[H\033[J"); printf("\033[?25l");

extern char loading_mex[80]; 

static void init_random();
static int random(int min, int max);

void loading_screen();
void press_enter();

void initialize();