// Ex: 5d - System Call using opendir() and readdir()
// Roll No: 11249A174
// Aim: To list files in a directory using directory system calls.

#include <stdio.h>
#include <dirent.h>

int main() {
    DIR *dir;
    struct dirent *entry;

    dir = opendir(".");

    while ((entry = readdir(dir)) != NULL) {
        printf("%s\n", entry->d_name);
    }

    closedir(dir);
    return 0;
}
