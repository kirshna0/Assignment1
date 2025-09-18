#include <stdio.h>

int main(){
    int transaction_amount,previous_amount,total_amount, no_of_transactions, country;
    int daily_limit = 5000; // assuming limit as 5000
     printf("Enter amount of transaction\n");
     scanf("%d", &transaction_amount);
     printf("Enter amount withdrawed from previous transactions\n");
     scanf("%d", &previous_amount);
     total_amount = transaction_amount+previous_amount;
     printf("If you are making transaction in Pakistan or UAE then enter 1; if not, Enter 2\n");
     scanf("%d", &country);
     printf("Enter number of transactions\n");
     scanf("%d", &no_of_transactions);
     if (total_amount<daily_limit)
     {
       if (country==1)
       { 
        if (no_of_transactions<3)
        {
            printf("Transaction successful");
        }
        
       }
       
     }else
     {
        printf("Flagged, Will be reviewd by security team");
     }
     
     
     
    return 0;
}