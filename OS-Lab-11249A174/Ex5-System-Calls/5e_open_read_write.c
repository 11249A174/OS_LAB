// Ex: 5e - System Call using open(), read(), write()
// Roll No: 11249A174
// Aim: To perform file operations using low-level system calls.

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;
    char buffer[100];

    fd = open("test.txt", O_RDONLY);
    read(fd, buffer, 100);
    write(1, buffer, 100);
    close(fd);

    return 0;
}

/*
Sample Output:
(Contents of test.txt are displayed on screen)
*/
