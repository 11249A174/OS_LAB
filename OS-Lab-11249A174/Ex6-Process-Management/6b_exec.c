// Ex: 6b - Process Management using exec()
// Roll No: 11249A174
// Aim: To replace the current process image with a new process using exec().

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid;
    pid = fork();

    if (pid == 0) {
        execl("/bin/ls", "ls", NULL);
        printf("Exec failed\n");
    } else {
        wait(NULL);
        printf("Parent process completed\n");
    }

    return 0;
}

/*
Sample Output:
file1.txt
file2.txt
exec.c
Parent process completed
*/
