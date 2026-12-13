#include <stdio.h>
#include <string.h>


void read_file_and_parse (char *file[]) {
    for (int i = 0; i < 2; i++) {
        char filename[sizeof(file[i]) + 2];
        strcpy(filename, file[i]);
        strcat(filename, ".c");
        printf("\n");
        printf(filename);
        printf("\n");
        FILE *fp = fopen(filename, "r");
        int ch;

        if (fp == NULL){
            printf("Unable to open file.");
            return 1;
        }

        while ((ch = fgetc(fp)) != EOF)
            putchar(ch);

        fclose(fp);
    }

    return 0;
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