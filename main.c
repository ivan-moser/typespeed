#include <stdio.h>
#include ".\include\initialize.h"
#include ".\include\file_manager.h"
#include ".\include\io.h"
#include ".\include\calculate.h"

int main(){
    initialize();         //prepare and loading screen

    while(1){
        //countdown();
        read_file();
        //write_text();          // stats and text to copy
        //read_input();           // read and perform checks 
        //calculate_perf();
        //print_result();   // screen and file
          // contains print_file()
    }
}