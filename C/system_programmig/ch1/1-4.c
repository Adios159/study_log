#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <stdlib.h>

int main() {
    if(access("data.txt", R_OK) == -1) {
        perror("data.txt");
        exit(1);
    }

    return 0;
}