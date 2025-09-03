#include <stdio.h>
#include <math.h>
//COS 126 PRINCETON

/*7. Define a type Rect for rectangles that are parallel to the axes in a Cartesian coordinate system. Represent a rectangle by its lower left and upper right endpoints using the Point type above.*/
typedef struct point
{
    float x;
    float y;
} Point;

typedef struct rect
{
    Point u_right;
    Point l_left;
} Rect;

//funcao extra p/ garantir que o lower left seja sempre menor e o upper right sempre maior (para fins de calculo)
Rect arrumarCoord(Rect test)
{
    float temp;

    if (test.l_left.x > test.u_right.x)
    {
        temp = test.l_left.x;
        test.l_left.x = test.u_right.x;
        test.u_right.x = temp;
    }

    if (test.l_left.y > test.u_right.y)
    {
        temp = test.l_left.y;
        test.l_left.y = test.u_right.y;
        test.u_right.y = temp;
    }

    return test;
}

/*8. Write a function RECTarea() that computes the area of a rectangle.*/
float RECTarea(Rect test)
{
    return fabs(test.u_right.x - test.l_left.x) * fabs(test.u_right.y - test.l_left.y);
}

/*9. Write a function that returns 1 if a point falls within a rectangle, 0 otherwise. Use the Point and Rectangle types above.*/
int isPointInRect(Point t, Rect test)
{
    test = arrumarCoord(test);

    if (t.x >= test.l_left.x && t.x <= test.u_right.x && t.y >= test.l_left.y && t.y <= test.u_right.y)
        return 1;

    else
        return 0;
}

/*10. Write a function that returns 1 if the first rectangle is completely contained inside the second rectangle, and 0 otherwise.
Hint: check if the lower left and upper right endpoints of the first rectangle fall within the second rectangle.*/
int isRectInside(Rect test, Rect test2)
{
    test = arrumarCoord(test);
    test2 = arrumarCoord(test2);

    if (test2.l_left.x >= test.l_left.x && test2.u_right.x <= test.u_right.x && test2.l_left.y >= test.l_left.y && test2.u_right.y <= test.u_right.y)
        return 1;

    else
        return 0;
}

//main pra teste
int main(void)
{
    Rect test = {{-3, 5}, {6, -1}};
    Rect test2 = {{-1, 4}, {0, -2}};
    Point t = {0, 1};

    printf("\nRect area = %.2f u.a.\n", RECTarea(test));

    switch (isPointInRect(t, test))
    {
    case 1:
        printf("\nO ponto esta no meio do retangulo\n");
        break;

    case 0:
        printf("\nO ponto nao esta no meio do retangulo\n");
        break;
    }

    switch (isRectInside(test, test2))
    {
    case 1:
        printf("\nO retangulo1 esta no meio do retangulo2\n");
        break;

    case 0:
        printf("\nO retangulo1 nao esta no meio do retangulo2\n");
        break;
    }

    return 0;
}