# Асемблира и свързва всеки .asm файл в тази директория в изпълним файл
# <име>.out, а example.c превежда до асемблер в example.s:
#
#   make                - всички примери
#   make 01-if.out      - само един от тях
#   make example.s      - асемблерът, който gcc генерира за example.c
#   make clean          - изтрива генерираните файлове
#
# -g -F dwarf добавя информация за gdb - номера на редове и имена.

ASM     := nasm
ASFLAGS := -f elf64 -g -F dwarf
LD      := ld
CC      := gcc

SRCS := $(wildcard *.asm)
OBJS := $(SRCS:.asm=.o)
BINS := $(SRCS:.asm=.out)

.PHONY: all clean

# Обектните файлове са изброени изрично, за да не ги изтрие make след
# свързването - ще ги разглеждаме с objdump.
all: $(BINS) $(OBJS) example.s

# Свързване: обектен файл -> изпълним файл.
%.out: %.o
	$(LD) $< -o $@

# Асемблиране: .asm -> обектен файл.
%.o: %.asm
	$(ASM) $(ASFLAGS) $< -o $@

# Превод на C до асемблер с Intel синтаксис, за да прилича на нашия.
%.s: %.c
	$(CC) -S -O0 -masm=intel -fno-asynchronous-unwind-tables $< -o $@

clean:
	rm -f $(BINS) $(OBJS) example.s
