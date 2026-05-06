#include "..\include\initialize.h"
#include "..\include\file_manager.h"
#include "..\include\io.h"

#include <stdio.h>
#include <time.h>
#include <windows.h>
#include <conio.h>
#include <string.h>

char* write_text(char outputs[][200]){

    int count = read_file(outputs);
    if(count == 0)return NULL;

    char* random_phrase = get_random_output(outputs, count);

    printf(">>\n>> %s\n>>  ", random_phrase);

    return random_phrase;
}
void read_input(char* random_phrase){
    static char answer[200];
    static int time_score[2] = {0, 0};
    int score = 0;
    
    DWORD start = GetTickCount();
    fgets(answer, sizeof(answer), stdin);
    DWORD end = GetTickCount();

    DWORD elapsed = end - start;
    time_score[0] = elapsed / 1000;
    time_score[1] = elapsed % 1000;

    int total_chars = strlen(random_phrase);

    for(int i = 0; i < total_chars; i++){
        if(answer[i] == random_phrase[i]){
            score++;
        }
    }

    float percentage =
        ((float)score / total_chars) * 100;


    printf(">>  \n>> YOUR TYPE: %s \n>>  TIME: %d:%03d\n", answer, time_score[0], time_score[1]);
    printf("\n>>  Total charters (%d)  Correct types (%d) Percentage of correct types => %.2f%%\n", total_chars, score, percentage);
    printf("\n>>  NEW ONE, COMMON!\n>>  \n");

    Sleep(3000);
}