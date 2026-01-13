/*
    Simple Unix-style Shell written in C
    Coded by: Nona Fulmore Harris
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define MAX_INPUT 1024

int main(){
    char input[MAX_INPUT];
    printf("Welcome to Nona's Shell!")
    while(1){
        printf("Nona~Shell> ");
        fflush(stdout);

        if (fgets(input, MAX_INPUT, stdin) == NULL){
            break;
        }

        input[(strcspn(input, "\n"))] = 0;

        if (strcmp(input, "exit") == 0){
            printf("Exiting Nona's Shell")
            break;
        }

        printf("Command entered: %s\n", input);
    }
    return 0;
}
