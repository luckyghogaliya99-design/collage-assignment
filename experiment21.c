
#include <stdio.h>

int main()
{
    int num = 10;
    int *ptr;

    ptr = &num;

    printf("Value of variable = %d\n", num);
    printf("Address of variable = %p\n", (void*)&num);

    printf("\nUsing Pointer:\n");

    printf("Value of variable = %d\n", *ptr);
    printf("Address of variable = %p\n", (void*)ptr);

    return 0;
}
