#include <stdio.h>
//COS 126 PRINCETON

/*4. Provide an implementation of a function POINTshow() so that the following program is functionally equivalent to the three programs above.
typedef struct { double x; double y; } Point;
int main(void) {
  Point test = {.25, .75};
  POINTshow(test);
  return 0;
}*/

typedef struct
{
    double x;
    double y;
} Point;

void POINTshow(Point test)
{
    printf("[%f %f]\n", test.x, test.y);
}

int main(void)
{
    Point test = {.25, .75};

    POINTshow(test);

    return 0;
}