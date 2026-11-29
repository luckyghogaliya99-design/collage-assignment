#include <stdio.h>

// (a) No argument and no return value
void area1()
{
    float b, h, area;
    printf("\nEnter base and height: ");
    scanf("%f %f", &b, &h);

    area = 0.5 * b * h;
    printf("Area = %.2f\n", area);
}

// (b) Argument but no return value
void area2(float b, float h)
{
    float area;
    area = 0.5 * b * h;
    printf("Area = %.2f\n", area);
}

// (c) No argument but returns a value
float area3()
{
    float b, h;
    printf("\nEnter base and height: ");
    scanf("%f %f", &b, &h);

    return 0.5 * b * h;
}

// (d) Argument and returns a value
float area4(float b, float h)
{
    return 0.5 * b * h;
}

int main()
{
    float b, h, result;

    printf("A) No argument and no return value:\n");
    area1();

    printf("\nB) Argument but no return value:\n");
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    area2(b, h);

    printf("\nC) No argument but returns a value:\n");
    result = area3();
    printf("Area = %.2f\n", result);

    printf("\nD) Argument and returns a value:\n");
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    result = area4(b, h);
    printf("Area = %.2f\n", result);

    return 0;
}