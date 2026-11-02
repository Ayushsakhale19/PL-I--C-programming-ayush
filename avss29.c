/*program (29)->write a program to calculate the area of a triangle
solution (1) -> no arguments, no return value*/

#include <stdio.h>
void areaTriangle()
 {
    float base, height, area;
    printf("Enter the base : ");
    scanf("%f", &base);
    printf("Enter the height : ");
    scanf("%f", &height);
    area = 0.5 * base * height;
    printf("Area of the triangle = %f\n", area);
}

int main() {
    areaTriangle();
    return 0;
}