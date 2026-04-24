// Ex: 5a - System Call using stat()
// Roll No: 11249A174
// Aim: To obtain file information using the stat() system call.

#include <stdio.h>
#include <sys/stat.h>

int main() {
    struct stat st;
    char fname[50];

    printf("Enter file name: ");
    scanf("%s", fname);

    stat(fname, &st);

    printf("File size: %ld bytes\n", st.st_size);
    printf("Inode number: %ld\n", st.st_ino);
    printf("Permissions: %o\n", st.st_mode);

    return 0;
}

/*
Sample Output:
Enter file name: test.txt
File size: 120 bytes
Inode number: 256874
Permissions: 100644
*/
