#include <stdio.h>
void main()
{
    
    double balance = 5000;
    double Deposit_amount;
    double withdraw_amount ;
    double Transfer_amount ;
    double Transfer_hardcoded_account_balance = 1000;
    double fee_deduct  ; 
    double total_amount ;
    int operation_1 = 0 , operation_2 = 0 ,operation_3 = 0;
    int option ;
    int yes , again ;
    do
    {
        printf("\t*||*ADVANCE BANKING SYSTEM MENU OPTION *||*\n");
        printf("\t-------------------------------------------\n\n");
        printf("\t1. Deposit money\n");
        printf("\t2. Withdraw money\n");
        printf("\t3. Check balance\n");
        printf("\t4. Transfer money\n");
        printf("\t5. View mini history\n");
        printf("\t6. Exit\n");
        printf("Enter youe option : ");
        scanf("%d", &option);
        
        if (option==1){
            // Deposit amount
            printf("Enter youe Deposit amount : ");
            scanf("%lf", &Deposit_amount);

            if (Deposit_amount <= 0 || Deposit_amount > 10000)
            {
                printf("Invalid Deposit amount!\n");
            }
            else { 
                balance += Deposit_amount ;
                printf("Deposit amount succesfully!\n");
                // shifting logic
                operation_3 = operation_2;
                operation_2 = operation_1;
                operation_1 = 1 ;
        }
                
    }
        

         if (option == 2){
            // withdraw amount
            printf("Enter youe withdraw amount : ");
            scanf("%lf", &withdraw_amount);
        if (withdraw_amount <= balance)
        {
            printf("Withdraw successfully!\n");
            balance -=withdraw_amount;
            printf("Deposit amount succesfully!\n");
                // shifting logic
             operation_3 = operation_2;
             operation_2 = operation_1 ;
             operation_1 = 2;
        }
        else {
             printf("Insufficient funds, 50 dollars fine applied\n");
             balance-=50;
             printf("Deposit amount succesfully!\n");
                // shifting logic
             operation_3 = operation_2;
             operation_2 = operation_1 ;
             operation_1 = 6 ; //withdraw failed
             
        }
    }
        
        else if (option == 3)
        {
            // Check Current Balance amount
            printf("Check Current Balance amount %.3f\n",balance);
            // shifting logic
            operation_3 = operation_2;
            operation_2 = operation_1 ;
            operation_1 = 3;
        }
        
        else if (option == 4)
        {
            // Transfer amount
            printf("Enter youe Transfer amount : ");
            scanf("%lf", &Transfer_amount);

            fee_deduct = Transfer_amount + (Transfer_amount * 0.02); // deduction 2%
            total_amount = Transfer_amount + fee_deduct ;

        if (total_amount <= balance)
        {
            balance-=total_amount;
            Transfer_hardcoded_account_balance+=Transfer_amount;
            printf("Transfer amount succesfully!\n"); // 50 dollars fine applied and deduct 50 dollars.
            // shifting logic
            operation_3 = operation_2;
            operation_2 = operation_1 ;
            operation_1 = 4;
        }
            else{
                printf("Insufficient funds, 50 dollars fine applied\n");
                balance-=50;
            // shifting logic
             operation_3 = operation_2;
             operation_2 = operation_1 ;
             operation_1 = 7; // transfer amount failed

            }
        
        
        }
        else if (option == 5) {

    // MINI HISTORY
    printf("**||LAST 3 OPERATION||**\n");

    // OPERATION NO 1
    printf("1) ");
    if (operation_1 == 1) {
        printf("Deposit amount\n");
    }
    else if (operation_1 == 2) {
        printf("Withdraw amount\n");
    }
    else if (operation_1 == 3) {
        printf("Check Balance amount\n");
    }
    else if (operation_1 == 4) {
        printf("Transfer amount\n");
    }
    else if (operation_1 == 5) {
        printf("Mini History Viewed\n");
    }
    else if (operation_1 == 6) {
        printf("Withdraw amount(Failed)\n");
    }
    else if (operation_1 == 7) {
        printf("Transfer amount(Failed)\n");
    }
    else {
        printf("None\n");
    }

    // OPERATION NO 2
    printf("2) ");
    if (operation_2 == 1) {
        printf("Deposit amount\n");
    }
    else if (operation_2 == 2) {
        printf("Withdraw amount\n");
    }
    else if (operation_2 == 3) {
        printf("Check Balance amount\n");
    }
    else if (operation_2 == 4) {
        printf("Transfer amount\n");
    }
    else if (operation_2 == 5) {
        printf("Mini History Viewed\n");
    }
    else if (operation_2 == 6) {
         printf("Withdraw amount(Failed)\n");
    }
    else if (operation_2 == 7) {
        printf("Transfer amount(Failed)\n");
    }
    else {

     printf("None\n");
    }

    // OPERATION NO 3
    printf("3) ");
    if (operation_3 == 1) {
        printf("Deposit amount\n");
    }
    else if (operation_3 == 2) {
        printf("Withdraw amount\n");
    }
    else if (operation_3 == 3) {
        printf("Check Balance amount\n");
    }
    else if (operation_3 == 4) {
        printf("Transfer amount\n");
    }
    else if (operation_3 == 5) {
        printf("Mini History Viewed\n");
    }
    else if (operation_3 == 6) {
        printf("Withdraw amount(Failed)\n");
    }
    else if (operation_3 == 7) {
        printf("Transfer amount(Failed)\n");
    }
    else {
        printf("None\n");
    }       

    // shifting logic
    operation_3 = operation_2;
    operation_2 = operation_1;
    operation_1 = 5; 
        }
        
        else if (option == 6)
        {
                printf("Are you sure you want to exit ? 1(yes) OR 0(no) : ");
                scanf("%d",&yes);
                if (yes == 1)
                {
                    printf("Exit!\n");
                    break;
                }
                else{
                    continue;
                }
            }
        
    
        printf("Do you want to perform another opereation ? 1(yes) OR 0(no) : ");
        scanf("%d",&again);

        if (again == 0)
        {
            printf("Are you sure you want to exit ? 1(yes) OR 0(no)");
            scanf("%d",yes);
        if (yes == 1)
        {
            printf("Exit!/n");
            break;
        }
        
        else{
            again = 1;
        }
    }

    } while (again == 1);
}