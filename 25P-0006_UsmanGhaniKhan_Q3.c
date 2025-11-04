#include <stdio.h>

void main() {
    int height, i, j, space;
    char symbol, Hollow;

    printf("Enter height (odd number grater than equla to 3): ");
    scanf("%d", &height);

    printf("Enter symbol * or # : ");
    scanf(" %c", &symbol);

    printf("Enter Hollow or filled (y = hollow or n = filled): ");
    scanf(" %c", &Hollow);

    //  upper part
    for (i = 1; i <= height / 2 + 1; i++) {

        for (space = 1; space <= (height / 2 + 1) - i; space++)
            printf(" ");

        if (Hollow == 'n') {

            for (j = 1; j <= 2 * i - 1; j++)
                printf("%c", symbol);

        } else {

            if (i == 1) {
                printf("%c", symbol);
            } else {

                printf("%c", symbol);
            
                for (j = 1; j <= 2 * i - 3; j++) 
                printf(" ");
                printf("%c", symbol);
            }
        }
        printf("\n");
    }

     // lower part
    for (i = height / 2; i >= 1; i--) {

        for (space = 1; space <= (height / 2 + 1) - i; space++) {

            printf(" ");
        }

        if (Hollow == 'n') {
            for (j = 1; j <= 2 * i - 1; j++) {

                printf("%c", symbol);
            }
        }

        else {
            if (i == 1) {
                printf("%c", symbol);
            } else {
                printf("%c", symbol);
                for (j = 1; j <= 2 * i - 3; j++)
                    printf(" ");
                printf("%c", symbol);
            }
        }

        printf("\n");
    }
}
