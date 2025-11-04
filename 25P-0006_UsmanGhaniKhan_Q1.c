#include <stdio.h>
void main(){

    int N ;
    // user input must be positive ;
    printf("Enter a positive number : ");
    scanf("%d",&N);

    int Current_value = 1 ;
    int x_value ;

    printf("Sequence in reverse order : %d ",Current_value);
    
    // Continue until user's input N end ;
    while (Current_value != N)
    {
        // reverse odd rule checking...
        if ((Current_value - 1) % 3 == 0){
        
            x_value = (Current_value - 1) / 3 ;
        
            // x_value and odd number and N  checking...
        if (x_value > 1  && x_value % 2 == 1 && x_value <= N){
        
            Current_value = x_value ;
            printf("%2d",Current_value);
            continue; // skip the even rule...
        }

        }
            // reverse even rule...
            Current_value = Current_value * 2;
            printf("  %d  ",Current_value);


    }
    

}