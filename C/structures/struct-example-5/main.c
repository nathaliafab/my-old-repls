#include <stdio.h>
#include <math.h>
//COS 126 PRINCETON

/*6. Provide an implementation of a function POINTeq() that returns 1 if the two points are "equal"; and 0 otherwise. With floating point values it doesn't make much sense to test for exact equality; instead check to see if the distance between the points is less than 0.000001.*/
struct point
{
    float x, y;
};

int POINTeq(struct point c1, struct point c2)
{
    float dist = sqrt(pow(c1.x - c2.x, 2) + pow(c1.y - c2.y, 2));

    if (dist < .000001)
        return 1;

    else
        return 0;
}

int main(void)
{
    struct point test1 = {3.55, 4};
    struct point test2 = {3, 4};

    switch (POINTeq(test1, test2))
    {
    case 1:
        printf("\nThe two points are equal.\n");
        break;

    default:
        printf("\nThe two points are not equal.\n");
    }

    return 0;
}