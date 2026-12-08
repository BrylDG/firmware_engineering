#include <stdio.h>
#include <stdint.h>

#define PAPER_OUT (1u << 0)
#define TONER_LOW (1u << 1)
#define OVERHEAT (1u << 2)

void show(uint8_t flags)
{
    printf("Paper out: %s\n", (flags & PAPER_OUT) ? "ON" : "OFF");
    printf("Toner low: %s\n", (flags & TONER_LOW) ? "ON" : "OFF");
    printf("Overheat: %s\n", (flags & OVERHEAT) ? "ON" : "OFF");
}

int main(void)
{
    uint8_t flags = 0;

    flags |= PAPER_OUT;
    flags |= OVERHEAT;

    show(flags);

    flags &= ~PAPER_OUT;

    show(flags);

    return 0;
}