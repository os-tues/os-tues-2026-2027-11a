#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

const int CHUNK_SIZE = 10;

// ./cat.out example.txt
int main(int argc, char *argv[]) {
  if (argc <= 1) {
    fprintf(stderr, "Invalid number of arguments.");
    return 1;
  }
  int return_value = 0;

  for (unsigned int i = 1; i < argc; i++) {

    int fd = open(argv[i], O_RDONLY);
    if (fd == -1) {
      fprintf(stderr, "%s: ", argv[0]);
      perror(argv[i]);
      return_value = 1;
      continue;
    }

    /* char *buff = malloc(CHUNK_SIZE * sizeof(char)); */

    char buff[CHUNK_SIZE];
    int bytes_read;
    do {
      bytes_read = read(fd, buff, CHUNK_SIZE);
      /* printf("bytes_read: %d\n", bytes_read); */
      if (bytes_read == -1) {
        perror("read");
        return_value = 1;
        continue;
      }

      if (write(STDOUT_FILENO, buff, bytes_read) == -1) {
        perror("write");
        return_value = 1;
        continue;
      }
    } while (bytes_read > 0);

    if (close(fd) == -1) {
      perror("close");
      return_value = 1;
      return 1;
    }
  }
  return return_value;
}
