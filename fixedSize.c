#include <stdio.h>
#include <stdint.h>

int main()
{
    uint8_t brightness = 250;
    brightness = brightness + 10;

    int16_t temperature = -40;
    uint32_t uptime_ms = 4000000000u;

    printf("brightness after +10: %d\n", brightness);
    printf("temperature: %d C\n", temperature);
    printf("uptime: %u ms\n", (unsigned)uptime_ms);
    return 0;
}