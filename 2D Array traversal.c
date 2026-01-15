#include <stdio.h>
#include <stdlib.h>

int main()
{

    int rows = 6;
    int cols = 4;
    int array[6][4] = {
        {10, 11, 12, 13},
        {20, 21, 22, 23},
        {30, 31, 32, 33},
        {40, 41, 42, 43},
        {50, 51, 52, 53},
        {60, 61, 62, 63}
    };

    printf("Traversing the 2D Array (6x4):\n");

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d] = %d\t", i, j, array[i][j]);
        }
        printf("\n");
    }
    return 0;
}
