#include <stdio.h>

void ascendingOrder(int a[], int k)
{
    int i, j, n, pos;

    for (i = 0; i < k; i++)
    {
			pos = i;

        for (j = i + 1; j < k; j++)
						if (a[pos] > a[j])
             	pos = j;

			if(pos != i)
      {
				n = a[i];
        a[i] = a[pos];
        a[pos] = n;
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