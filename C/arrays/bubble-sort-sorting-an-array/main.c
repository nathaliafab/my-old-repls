#include <stdio.h>

void ascendingOrder(int a[], int k)
{
    int i, j, n;

    for (i = 0; i < k - 1; i++)
    {
        for (j = 0; j < k - i - 1; j++)

            if (a[j] > a[j + 1])
            {
                n = a[j];
                a[j] = a[j + 1];
                a[j + 1] = n;
            }
    }
}

int main(void)
{	
		int i;
    int array[16] = {34, -5, 6, 0, 12, 100, 56, 22, 44, -3, -9, 12, 17, 22, 6, 11};

    void ascendingOrder(int a[], int k);

    printf("The array before the sort:\n");
    for (i = 0; i < 16; ++i)
        printf("%i ", array[i]);

    ascendingOrder(array, 16);

    printf("\n\nThe array after the sort:\n");
    for (i = 0; i < 16; ++i)
        printf("%i ", array[i]);

    return 0;
}