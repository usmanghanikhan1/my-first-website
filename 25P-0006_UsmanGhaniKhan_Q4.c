#include <stdio.h>

void main() {
    int start_number, end_number;
    int i, j, k;
    int pro;
    int Table_sum, All_tables_Sum = 0;
    int largest_number = -999999, smallest_number = 999999;

    printf("Enter starting number : ");
    scanf("%d", &start_number);
    printf("Enter ending number   : ");
    scanf("%d", &end_number);

    for (i = start_number; i <= end_number; i++) {

        Table_sum = 0;

        for (j = 1; j <= 10; j++) {
                pro = i * j;

            // skip if any product is divisible by both 3 and 5
            if (pro % 3 == 0 && pro % 5 == 0) {
                printf("SKIP\n");
                continue;
            }

            // prime product checking
            int prime = 1;

            if (pro <= 1) {
                prime = 0;
            }
            else {
                for (k = 2; k < pro; k++) { 
                    if (pro % k == 0) {
                        prime = 0;
                        break;
                    }
                }
            }

            // Mark numbers that are prime with *
            if (prime == 1) {

                printf("%d x %d = %d*\n", i, j, pro);  
            } 
            else
                printf("%d x %d = %d\n", i, j, pro);  

            Table_sum += pro;  

            // find largest product
            if (pro > largest_number) {

                largest_number = pro;
            }
            // find smallest product
            if (pro < smallest_number) {

                smallest_number = pro;
            }
        }

        printf("\nSum of table %d = %d\n\n", i, Table_sum); // sum of table

        All_tables_Sum += Table_sum;
    }

    // Additional Challenges :
    printf("Total Sum of All Tables = %d\n\n", All_tables_Sum); // all tables combined sum
    printf("Largest Product = %d\n\n", largest_number);  // Largest Product
    printf("Smallest Product = %d\n\n", smallest_number); // Smallest Product

    if (All_tables_Sum > 10000)  {    // If the total sum > 10000, display 'Overflow Detected'.
                                                               
        printf("OVERFLOW DETECTED\n\n");
    }

    printf("THANK YOU!\n");

}
