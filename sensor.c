#include <stdio.h>
#include <stdint.h>

int main()
{
    uint8_t battery = 87;
    float temperature = 36.6f;
    char status = 'R';

    printf("Battery: %d%%\n", battery);
    printf("Temperature: %.1f C\n", temperature);
    printf("Status: %c\n", status);
    printf("Battery variable uses %zu bytes\n", sizeof(battery));

    return 0;
}