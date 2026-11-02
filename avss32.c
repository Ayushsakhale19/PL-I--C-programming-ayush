/*program (32)->write a program to calculate the area of a triangle
solution (4) -> arguments,  return value*/

#include <stdio.h>
float areaTriangle(float base, float height) {
    return 0.5 * base * height;
}
int main() 
{
    float base, height, area;
    printf("Enter the base : ");
    scanf("%f", &base);
    printf("Enter the height : ");
    scanf("%f", &height);
    area = areaTriangle(base, height);
    printf("Area of the triangle = %f\n", area);
    return 0;
}




