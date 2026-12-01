#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

const unsigned int BUFF_SIZE = 1;

int main() {
  int fd = open("example.txt", O_RDONLY);
  if (fd == -1) {
    perror("open");
    return 1;
  }

  char buf[BUFF_SIZE];
  int bytes_read = 0;
  do {
    bytes_read = read(fd, buf, BUFF_SIZE);
    if (bytes_read == -1) {
      perror("open");
      return 1;
    }
    write(STDOUT_FILENO, buf, bytes_read);
    write(1, ">", 1);
  } while (bytes_read > 0);
  return 0;
}
