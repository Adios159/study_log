#include <stdio.h>
#include <unistd.h>
#include <errno.h>

extern int errno;

int main() {
    if(access("data.txt", F_OK) == -1) {
        printf("errno = %d\n", errno);              // #define ENOENT 2 -> 파일 없음
    }

    return 0;
}