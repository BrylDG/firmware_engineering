#include <stdio.h>

int main(void)
{
    int level = 1;        /*whole number variable*/
    float voltage = 3.3f; /*decimal number variable*/
    double pi = 3.14159;  /*double precision variable*/
    char grade = 'A';     /*single character variable*/

    printf("Level: %d\n", level);
    printf("Voltage: %.1f V\n", voltage);
    printf("Pi: %.5f\n", pi);
    printf("Grade: %c\n", grade);
    return 0;
}