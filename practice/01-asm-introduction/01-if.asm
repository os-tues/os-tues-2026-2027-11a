default rel

section .data
    msg       db "hello"
    ne_msg    db "noteq"

section .text
    global _start

_start:
  mov rax, 0
  mov rbx, 5
  cmp rax, rbx

  je equal
  jne not_equal

equal:
  mov rsi, msg
  mov rdx, 5
  call print
  call exit

not_equal:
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

