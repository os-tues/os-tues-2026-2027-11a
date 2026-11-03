build:
	nasm -f elf64 00-asm.asm && ld 00-asm.o -o 00-asm.out
	nasm -f elf64 01-if.asm && ld 01-if.o -o 01-if.out
	nasm -f elf64 02-loop.asm && ld 02-loop.o -o 02-loop.out

run:
	./00-asm.out

clean:
	rm *.out

