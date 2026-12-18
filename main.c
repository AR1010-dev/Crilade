#include <stdio.h>
#include <string.h>
#include "tinyexpr.h"


void read_file_and_parse (char *file[]) {
    printf("\n");
    FILE *fp = fopen("main.ct", "r");
    int loading_timer;
    char file_line[255];
    double line;
    int ch;


    if (fp == NULL){
        printf("Unable to open file.");
    }

    fscanf(fp, "%*[^\n]", file_line);

    if (file_line[0] == 't' && file_line[1] == 'w' && file_line[2] == ':') {
        for (int i = 3; i < strlen(file_line); i++) {
            printf("%c", file_line[i]);
        }
    }

    else if (file_line[0] == 'c' && file_line[1] == 'a' && file_line[2] == 'l' && file_line[3] == 'c' && file_line[4] == ':') {
        char expression[255] = {0};
        for (int i = 5; i < strlen(file_line); i++) {
            expression[i-5] = file_line[i];
        }
        printf("%g", te_interp(expression, 0));
    }

    else {
        printf("me no dum dum, u dum dum, here bum bum: %s", file_line);
    }

    fclose(fp);
}

int main(int argc, char *argv[]) {
    // Check if the user provided any sub-cmd
    if (argc < 2)  {
        printf("Usage: %s <command> [arguments]\n", argv[0]);
        return 1;
    }


    //checks what sub-cmd is given
    if (strcmp(argv[1], "bake") == 0)  {
        read_file_and_parse(argv);
    }

    else if (strcmp(argv[1], "f") == 0)  {
        printf("noooo");
    }

    else  {
        printf("Unknown command: %s\n", argv[1]);
        return 1;
    }
    return 0;
}  