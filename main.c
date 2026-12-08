//Author: Levi Amendt levi.amendt@gmail.com

#include "tinyLib.c"

#define USEARGS //comment this out if you don't need command line args

#ifdef USEARGS

char** args;

    __attribute__((section(".text.startup"), naked, noreturn))
void _start(void) {
    asm volatile(
        "lea 8(%%rsp), %%rax\n\t" // rax = rsp + 8 = &argv
        "mov %%rax, %0\n\t"
        "call main\n\t"
        : "=m"(args)
    );
    exit();
    __builtin_unreachable();
}

#else

static void main();

__attribute__((section(".text.startup"), noreturn))
void _start(void) {
    main();
    exit();
    __builtin_unreachable();
} 

#endif

void main() {

}