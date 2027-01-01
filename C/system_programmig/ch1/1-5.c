#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>

extern int errno;

int main() {
    char *err;

    if(access("data.txt", R_OK) == -1) {
        err = strerror(errno);
        printf("error: %s(data.txt)\n", err);
        exit(1);
    }

    return 0;
}