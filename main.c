
#include <stdio.h>

int main(void)
{
    int first, second, total;
    int *input = &first;
    int *number = &second;
    int *answer = &total;

    scanf("%d", input);

    *number = 5;
    *answer = *input + *number;

    printf("%d,%d,%d", first, *number, total);

    return 0;
}
