#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
    pid_t child_pid = fork();

    if (child_pid > 0) {
        printf("Parent process (PID: %d) is sleeping for 50 seconds...\n", getpid());
        sleep(50);
        printf("Parent process waking up and exiting.\n");
    }
    else if (child_pid == 0) {
        printf("Child process (PID: %d) is exiting now and becoming a zombie!\n", getpid());
        exit(0);
    }
    else {
        perror("Fork failed");
        return 1;
    }

    return 0;
}
