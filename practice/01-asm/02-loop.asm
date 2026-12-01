default rel

section .data
    msg       db "hello"
    ne_msg    db "noteq"

section .text
    global _start

_start:
  mov rbx, 5

loop:
  ; print start
  mov rsi, msg
  mov rdx, 5
  call print
  ; print end

  ; add rax, 1
  dec rbx
  jnz loop

  ; call loop_exit

loop_exit:
  mov rsi, ne_msg
  mov rdx, 5
  call print
  call exit

exit:
  ; return 0
  mov rax, 60
  mov rdi, 0
  syscall

print:
  mov rax, 1
  mov rdi, 1
  syscall
  ret

