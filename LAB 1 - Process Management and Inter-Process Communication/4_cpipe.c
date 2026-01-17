#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <sys/types.h>
int main()
{
    int filedesc[2];
    char string[] = "Hello, world!\n";
    char readbuffer[80];
    int isCreated, nbytes;
    isCreated = pipe(filedesc);
    if (isCreated == -1) // returns 0 on success
        perror("Pipe creation unsuccessful");

    /* write "string" through the write end of pipe */
    write(filedesc[1], string, (strlen(string) + 1));

    /* Read the string from the read end of the pipe */
    nbytes = read(filedesc[0], readbuffer, sizeof(readbuffer));

    /* display the string in terminal */
    printf("Received string: %s", readbuffer);
    return (0);
}