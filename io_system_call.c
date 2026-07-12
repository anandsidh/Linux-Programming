#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;
    char buffer[100];

    fd = open("sample.txt", O_RDONLY);

    if (fd == -1)
    {
        printf("Error: Unable to open file\n");
        return 1;
    }

    int n = read(fd, buffer, sizeof(buffer) - 1);

    buffer[n] = '\0';

    write(1, buffer, n);

    close(fd);

    return 0;
}
