
#include <stdio.h>

union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    union Data d;

    printf("Size of union = %lu bytes\n", sizeof(d));

    d.i = 10;
    printf("\nInteger value = %d", d.i);

    d.f = 20.5;
    printf("\nFloat value = %.2f", d.f);

    d.ch = 'A';
    printf("\nCharacter value = %c", d.ch);

    printf("\n\nSize of integer = %lu bytes", sizeof(d.i));
    printf("\nSize of float = %lu bytes", sizeof(d.f));
    printf("\nSize of character = %lu byte", sizeof(d.ch));

    return 0;
}
