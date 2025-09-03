#include <stdio.h>
#include <math.h>
//COS 126 PRINCETON

/*11. Write a program that reads in a list of points (given by their x and y coordinates) and determines the pair that is the farthest apart.
Hint: store them in an array and use the POINTdist() function.*/
typedef struct point
{
    float x;
    float y;
} Point;

void POINTdist(Point test[5])
{
    int i, j;
    float dist, farthest = 0;
    Point far[2];

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            dist = sqrt(pow(test[i].x - test[j].x, 2) + pow(test[i].y - test[j].y, 2));

            if (dist > farthest)
            {
                farthest = dist;
                far[0].x = test[i].x;
                far[0].y = test[i].y;
                far[1].x = test[j].x;
                far[1].y = test[j].y;
            }
        }
    }

    printf("\nThe pair that is the farthest apart is (%.1f, %.1f) and (%.1f, %.1f)\n", far[0].x, far[0].y, far[1].x, far[1].y);
}

int main(void)
{
    Point test[5];

    for (int i = 0; i < 5; i++)
        scanf("%f,%f", &test[i].x, &test[i].y);

    POINTdist(test);

    return 0;
}