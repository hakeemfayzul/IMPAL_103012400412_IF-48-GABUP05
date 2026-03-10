#include <stdio.h>
#include <string.h>

int main() {
    char input_acc[20];
    float amount_sale;
    
    char db_account[] = "ACC123";
    char db_status[] = "valid";

    printf("Masukkan Nomor Akun: ");
    scanf("%s", input_acc);
    printf("Masukkan Jumlah Penjualan: ");
    scanf("%f", &amount_sale);

    if (strcmp(input_acc, db_account) == 0 && strcmp(db_status, "valid") == 0) {
        
        printf("\n--- INVOICE PRODUCED ---\n");
        printf("Account Number : %s\n", input_acc);
        printf("Amount of Sale : $%.2f\n", amount_sale);
    } 
    else {
        printf("\nERROR: Account number can't be found or status-code is not valid.\n");
    }

    return 0;
}