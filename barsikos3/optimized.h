/*#include <stddef.h>



void __optimized_memcpy(void *src, void *dst, size_t len)
{
    asm volatile
    (
        "    clc"                           "\n\t"
        "    ror     %[cnt]"                "\n\t"
        "    bcc     m1_%="                 "\n\t"
        "    movb    (%[src])+, (%[dst])+"  "\n\t"
        "    beq     m2_%="                 "\n\t"
        "m1_%=:"                            "\n\t"
        "    mov     (%[src])+, (%[dst])+"  "\n\t"
        "    sob     %[cnt], m1_%="         "\n\t"
        "m2_%=:"                            "\n\t"
        ::
        [cnt] "r" (len),
        [src] "r" (src),
        [dst] "r" (dst)
    );
}
