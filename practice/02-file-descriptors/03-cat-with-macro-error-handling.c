#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

#define CHUNK_SIZE 10
#define SYSCALL_CHECK(call, continue_on_error)                                 \
  ({                                                                           \
    int _r = (call);                                                           \
    if (_r == -1) {                                                            \
      perror("err");                                                           \
      if (continue_on_error) {                                                 \
        return_value = 1;                                                      \
        continue;                                                              \
      }                                                                        \
      return 1;                                                                \
    }                                                                          \
    _r;                                                                        \
  });

#define SYSCALL_CHECK_ERROR(call) SYSCALL_CHECK(call, 0)
#define SYSCALL_CHECK_WARN(call) SYSCALL_CHECK(call, 1)

int main(int argc, char *argv[]) {
  if (argc <= 1) {
    fprintf(stderr, "Invalid number of arguments.");
    return 1;
  }
  int return_value = 0;
  int result = ({ printf("example\n"); 8 * 8; });

  for (unsigned int i = 1; i < argc; i++) {
    int fd = SYSCALL_CHECK_WARN(open(argv[i], O_RDONLY));

    char buff[CHUNK_SIZE];
    int bytes_read;
    do {
      bytes_read = SYSCALL_CHECK_ERROR(read(fd, buff, CHUNK_SIZE));
      SYSCALL_CHECK_WARN(write(STDOUT_FILENO, buff, bytes_read));
    } while (bytes_read > 0);

    SYSCALL_CHECK_WARN(close(fd));
  }
  return return_value;
}
