#include <stdio.h>

int main(void)
{
    int size;

    printf("Enter square size: ");
    if (scanf("%d", &size) != 1 || size < 1)
        return 1;

    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            if (i == 1 || i == size || j == 1 || j == size)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}