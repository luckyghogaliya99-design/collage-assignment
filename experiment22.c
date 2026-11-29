#include <stdio.h>

int main()
{
    int a = 10;
    int *p;
    int **q;

    p = &a;
    q = &p;

    printf("Value of variable a = %d\n", a);
    printf("Value using pointer *p = %d\n", *p);
    printf("Value using double pointer **q = %d\n", **q);

    printf("\nAddress of variable a = %p\n", (void*)&a);
    printf("Address stored in pointer p = %p\n", (void*)p);
    printf("Address stored in double pointer q = %p\n", (void*)q);

    return 0;
}