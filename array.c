#include <stdio.h>
#define SIZE_OF_ROWS 2
#define SIZE_OF_COL 2
void main() {
    int row , col , total = 0 ;  
    float h_m = 0, l_m = 100 , e_m = 0 , sum ;
    float marks [SIZE_OF_ROWS] [SIZE_OF_COL] ;
    float marks_col [SIZE_OF_COL] [SIZE_OF_ROWS] ;

        // row marks
    for (row = 0; row < SIZE_OF_ROWS ; row++)
    {
        for (col = 0; col < SIZE_OF_COL; col++)
        {
             printf(" ENTER  marks :");
            scanf("%f",&marks[row][col]);

            if (h_m < marks[row][col]) {
            
                h_m = marks[row][col] ;
            }
            if (l_m > marks[row][col]) {
            
                l_m =marks[row][col];
            }
            e_m = e_m + marks[row][col];
            sum = sum + marks[row][col];
        }
        printf("sum of  marks %d = %.2f\n",(row +1) , sum );
        printf("heighest marks %d = %.2f\n",(row +1) , h_m );
        printf("average %d = %.2f\n",(row +1) , e_m / SIZE_OF_COL);
        printf("lowest marks %d = %.2f\n\n",(row +1) ,l_m );
         total += sum ;
    }
    printf("===OVER ALL ROW===\n\n");
    printf("sum of  marks %d\n", total);
    printf("heighest marks %.f\n", h_m );
    printf("average %f \n", e_m);
    printf("lowest marks %f =\n",l_m );
        
            // col marks
        for (col = 0; col < SIZE_OF_COL ; col++)
    {
        for (row = 0; row < SIZE_OF_ROWS; row++)
        {
             printf(" ENTER  marks :");
            scanf("%f",&marks_col[col][row]);

            if (h_m < marks_col[col][row]) {
            
                h_m = marks_col[col][row] ;
            }
            if (l_m > marks_col[col][row]) {
            
                l_m =marks_col[col][row];
            }
            e_m = e_m + marks_col[col][row];
            sum = sum + marks_col[col][row];
        }
    printf("sum of  marks %d = %.2f\n",(col +1) , sum );
    printf("heighest marks %d = %.2f\n",(col +1) , h_m );
    printf("average %d = %.2f\n",(col +1) , e_m / SIZE_OF_ROWS);
    printf("lowest marks %d = %.2f\n\n",(col +1) ,l_m );
}

    


    printf("===OVER ALL COL===\n\n");
    printf("sum of  marks %d = %.2f\n",(col +1) , sum );
    printf("heighest marks %d = %.2f\n",(col +1) , h_m );
    printf("average %d = %.2f\n",(col +1) , e_m / SIZE_OF_ROWS);
    printf("lowest marks %d = %.2f\n",(col +1) ,l_m );

    }
