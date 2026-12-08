#include <stdio.h>

void add_paper(int *sheets, int amount)
{
    *sheets += amount;
}

int is_low(const int *sheets)
{
    if (*sheets < 100)
        return 1;
    else
        return 0;
}

int main()
{
    int sheets = 30;

    printf("Sheets: %d, Low: %s\n", sheets, is_low(&sheets) ? "Yes" : "No");
    add_paper(&sheets, 100);
    printf("Sheets: %d, Low: %s\n", sheets, is_low(&sheets) ? "Yes" : "No");
}