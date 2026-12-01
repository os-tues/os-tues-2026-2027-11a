default rel

section .data
    msg    db "hallo"

section .text
    global _start

_start:
  mov rax, 1   ; set syscall write
  mov rdi, 1   ; set fd to 1
  mov rsi, msg ; set write buffer
  mov rdx, 5   ; set buffer length
  syscall

  ; return 0
  mov rax, 60  ; set syscall to exit
  mov rdi, 0   ; set exit status to 0
  syscall

