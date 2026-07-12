#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd;

    fd = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    write(fd, "Hello HCL\n", 10);

    close(fd);

    return 0;
}
