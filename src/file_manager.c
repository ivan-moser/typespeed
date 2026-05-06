#include "..\include\initialize.h"
#include "..\include\file_manager.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int read_file(char outputs[][200]){

    FILE *pFile = fopen("stats.txt", "r");

    if(pFile == NULL){
        pFile = fopen("stats.txt", "w");
        if(pFile == NULL){
            printf("Errore durante la creazione del file .txt");

        } 
        
        fclose(pFile);
        pFile = fopen("stats.txt", "r");

    }

    int count = 0;

    while(count < 20 && fgets(outputs[count], 200, pFile) != NULL){
        count++;
    }    
    fclose(pFile);
    return count;
}

char* get_random_output(char arr[][200], int size){

    int index = rand() % size;

    return arr[index];
}




// read_file()
    //return array[numero frasi][frasi]

// get random output()
    //return frase_a_caso_da_array