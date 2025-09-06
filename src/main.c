
// vikleoboy/rat.git
// this is a cat command reimplemntation in C for practice perpose

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    char buff[50] = {0};
    // idk why the buffer is not loading , so i read and it says for this
    // funciton buffer doesnt overload

    for (int i = 1; i < argc; i++) {
        printf("%s", argv[i]);

        FILE *fptr = fopen(argv[i], "r");

        while (fgets(buff, 50, fptr))

            printf("%s", buff);
        fclose(fptr);
    }
    return 0;
}
