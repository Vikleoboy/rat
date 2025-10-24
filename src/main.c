
// vikleoboy/rat.git
// this is a cat command reimplemntation in C for practice perpose

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "unistd.h"
#include "stdbool.h"
#include <errno.h>

void read_intput(bool *bflag, int argc, char *argv[])
{
    int out;
    while ((out = getopt(argc, argv, "b")) != -1) {
        switch (out) {
        case 'b':
            *bflag = true;
            printf("b flag true ");
            break;

        case '?':
            printf(" invalud args ig \n");
        default:
            printf("usaage of the all \n");
        }
    }
}

void process_file(FILE *fileptr, const char *filename, bool bflag)
{
    int  linenum    = 0;
    char buff[4096] = {0};
    printf(" processing file \n ");
    if (ferror(fileptr)) {
        fprintf(stderr, "Error reading %s: %s\n", filename, strerror(errno));
    }
    while (fgets(buff, sizeof(buff), fileptr) != NULL)
        if (bflag) {
            printf("%d: %s", linenum++, buff);
        } else {
            printf("%s", buff);
        }
}

int main(int argc, char *argv[])
{
    char *rc    = NULL;
    bool  bflag = false;
    // idk why the buffer is not overloading , so i read a bit about it , says
    // for this funciton buffer doesnt overload
    // read_intput(&vflag, argc, argv);

    read_intput(&bflag, argc, argv);
    // incrementing argc and argv
    argc -= optind;
    argv += optind;

    printf("%d is false \n", argc);
    for (int i = 0; i < argc; i++) {
        FILE *fptr = fopen(argv[i], "r");
        printf("%d is false \n", argc);
        process_file(fptr, argv[i], bflag);
        fclose(fptr);
    }
    return 0;
}
