#include "include/vga.h"
#include "include/idt.h"

void lau_main() {
    set_idt_entry(&ir0, (uint8_t)0x8E, (uint8_t)0);
    load_IDT();

    volatile int a = 10;
    volatile int b = 0;
    volatile int c = a / b;

    (void)c;

    while(1);
}
