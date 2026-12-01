# Компилира всеки .c файл в тази директория в изпълним файл <име>.out:
#
#   make                - всички примери
#   make 02-cat.out     - само един от тях
#   make clean          - изтрива генерираните файлове
#
# Пример: ./02-cat.out example.txt
#
# -g добавя информация за gdb - номера на редове и имена.

CC     := gcc
CFLAGS := -Wall -g

SRCS := $(wildcard *.c)
BINS := $(SRCS:.c=.out)

.PHONY: all clean

all: $(BINS)

%.out: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(BINS)
