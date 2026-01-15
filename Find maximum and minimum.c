#include <stdio.h>
#include <stdlib.h>

int main()
{
    int Arr[3] = {45, 25, 21};
    int max = Arr[0];
    int min = Arr[0];

    int i;
    for (i = 1; i < 3; i++){
        if(max < Arr[i])
            max = Arr[i];

        if(min > Arr[i])
            min = Arr[i];
    }
    printf("The max number is: %d\n", max);
    printf("The min number is; %d\n", min);

    return 0;
}
