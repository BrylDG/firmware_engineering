#include <stdio.h>

void dereference(int *b)
{
    *b = 30;
}

void changeValue(int c)
{
    c = 20;
    printf("Assumed value of a: %d\n", c);
}

int main()
{
    int a = 10;

    printf("Value of a before changes: %d\n", a);

    changeValue(a);
    printf("Value of a after changeValue: %d\n", a);

    dereference(&a);
    printf("Value of a after dereferencing: %d\n", a);
}