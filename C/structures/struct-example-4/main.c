#include <stdio.h>
#include <math.h>
//COS 126 PRINCETON

/*5. Provide an implementation of a function POINTdist() that computes the Euclidean distance between two Points.*/
typedef struct point
{
    float x;
    float y;
} Point;

float POINTdist(Point test[2])
{
    float dist;

    dist = pow(test[0].x - test[1].x, 2) + pow(test[0].y - test[1].y, 2);

    return sqrt(dist);
}

int main(void)
{
    Point test[2];

    scanf("%f,%f", &test[0].x, &test[0].y);
    scanf("%f,%f", &test[1].x, &test[1].y);

    printf("\nThe Euclidean distance between (%.1f, %.1f) and (%.1f, %.1f) is %.3f\n", test[0].x, test[0].y, test[1].x, test[1].y, POINTdist(test));

    return 0;
}