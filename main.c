#include <stdio.h>
#include <string.h>

void read_file_and_parse (char *file[]) {
    printf("\n");
    FILE *fp = fopen("main.ct", "r");
    int loading_timer;
    char file_line[100];
    int ch;

    if (fp == NULL){
        printf("Unable to open file.");
    }

    while ((ch = fgetc(fp)) != EOF)
        fscanf(fp, "%[^\n]", file_line);
        if (file_line[0] == 't' && file_line[1] == 'w' && file_line[2] == ':') {
            for (int i = 3; i < strlen(file_line); i++) {
                printf("%c", file_line[i]);
            }
        }
        else {
            printf("eror??");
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