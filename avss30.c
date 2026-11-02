/*program (30)->write a program to calculate the area of a triangle
solution (2) ->  arguments, no return value*/

#include <stdio.h>
void areaTriangle(float base, float height)
 {
float area;
    area = 0.5 * base * height;
    printf("Area of the triangle = %f\n", area);
}

int main() {
    float b, h;
    printf("Enter the base : ");
    scanf("%f", &b);
    printf("Enter the height : ");
    scanf("%f", &h);
    areaTriangle(b, h);
    return 0;
}
