#include <stdio.h>
#include <string.h>

char code_to_compile[];

void read_file_and_parse (char *file[]) {
    printf("\n");
    FILE *fp = fopen("main.crigul", "r");
    int loading_timer;
    int ch;

    if (fp == NULL){
        printf("Unable to open file.");
    }

    while ((ch = fgetc(fp)) != EOF)
        loading_timer++;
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