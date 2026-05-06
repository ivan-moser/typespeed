#include <stdio.h>
#include ".\include\initialize.h"
#include ".\include\file_manager.h"
#include ".\include\io.h"
#include ".\include\calculate.h"

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    char outputs[20][200];
    char* random_phrase;
    srand(time(NULL));

    initialize();         //prepare and loading screen
    srand(time(NULL));
    
    while(1){
        random_phrase = write_text(outputs);
        read_input(random_phrase);
    }
}