// Ex: 5b - System Call using wait()
// Roll No: 11249A174
// Aim: To demonstrate parent-child synchronization using wait().

#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child process executing\n");
    } else {
        wait(NULL);
        printf("Parent process resumes after child\n");
    }

    return 0;
}
