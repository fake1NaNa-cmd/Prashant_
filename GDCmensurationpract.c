#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    float side, length, breadth, base, height, radius;
    float a, b, c, d;// side for trapezium
    float area, perimeter;

    do {
        printf("        **********************************************     \n");
        printf("         Welcome Govt. Degree College, Rajgir, Nalanda     \n");
        printf("             BCA Dept. Part-2 Session(2024-2027)           \n");
        printf("        **********************************************     \n");
        printf("\n\n");
        printf("Name- Prashant\n");
        printf("University Roll no - 0000000000\n");
        printf("Class Roll- 21\n");
        printf("Project Name- MENSURATION CALCULATOR \n");
        printf("\n");
        printf("            ***************************************\n");
        printf("                   2D MENSURATION CALCULATOR  \n");
        printf("            ***************************************\n");
        printf("\n");
        printf("  1. Square\n");
        printf("  2. Rectangle\n");
        printf("  3. Triangle\n");
        printf("  4. Circle\n");
        printf("  5. Parallelogram\n");
        printf("  6. Trapezium\n");
        printf("  7. Rhombus\n");
        printf("  8. Exit\n");
        printf("\n");
        printf("======================================\n");

        printf("Enter your choice (1-8): ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("\nEnter the side of the square: ");
                scanf("%f", &side);
                area = side * side;
                perimeter = 4 * side;
                printf("Area of Square = %.2f\n", area);
                printf("Perimeter of Square = %.2f\n", perimeter);
                break;

            case 2:
                printf("\nEnter length and breadth of the rectangle: ");
                scanf("%f %f", &length, &breadth);
                area = length * breadth;
                perimeter = 2 * (length + breadth);
                printf("Area of Rectangle = %.2f\n", area);
                printf("Perimeter of Rectangle = %.2f\n", perimeter);
                break;

            case 3:
                printf("\nEnter the three sides of the triangle: ");
                scanf("%f %f %f", &a, &b, &c);
                perimeter = a + b + c;
                float s;
                s = perimeter / 2;
                area = sqrt(s * (s - a) * (s - b) * (s - c));
                printf("Area of Triangle = %.2f\n", area);
                printf("Perimeter of Triangle = %.2f\n", perimeter);
                break;

            case 4:
                printf("\nEnter the radius of the circle: ");
                scanf("%f", &radius);
                area = M_PI * radius * radius;
                perimeter = 2 * M_PI * radius;
                printf("Area of Circle = %.2f\n", area);
                printf("Circumference of Circle = %.2f\n", perimeter);
                break;

            case 5:
                printf("\nEnter base and height of the parallelogram: ");
                scanf("%f %f", &base, &height);
                printf("Enter length of side (for perimeter): ");
                scanf("%f", &side);
                area = base * height;
                perimeter = 2 * (base + side);
                printf("Area of Parallelogram = %.2f\n", area);
                printf("Perimeter of Parallelogram = %.2f\n", perimeter);
                break;

            case 6:
                printf("\nEnter the lengths of parallel sides (a, b) and height: ");
                scanf("%f %f %f", &a, &b, &height);
                printf("Enter the other two sides (c, d): ");
                scanf("%f %f", &c, &d);
                area = 0.5 * (a + b) * height;
                perimeter = a + b + c + d;
                printf("Area of Trapezium = %.2f\n", area);
                printf("Perimeter of Trapezium = %.2f\n", perimeter);
                break;

            case 7:
                printf("\nEnter diagonals of the rhombus (d1, d2): ");
                scanf("%f %f", &a, &b);
                area = 0.5 * a * b;
                printf("Enter side of the rhombus: ");
                scanf("%f", &side);
                perimeter = 4 * side;
                printf("Area of Rhombus = %.2f\n", area);
                printf("Perimeter of Rhombus = %.2f\n", perimeter);
                break;

            case 8:
                printf("\nExiting... Thanks for using the calculator!\n");
                break;

            default:
                printf("\nThat choice isn't valid. Try again.\n");
        }

    } while(choice != 8);

    return 0;
}
