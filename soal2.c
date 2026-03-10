#include <stdio.h>
#include <string.h>

int main() {
    int computer_amount, peripherals;
    float base_fee, additional_fee, total_fee;
    char jam_kerja_input[10];
    char antar_jemput_input[10];

    printf("Masukkan jumlah komputer: ");
    scanf("%d", &computer_amount);
    printf("Masukkan jumlah peripheral: ");
    scanf("%d", &peripherals);
    
    printf("Apakah dalam jam kerja? (ya/tidak): ");
    scanf("%s", jam_kerja_input);
    
    printf("Apakah Anda bersedia antar-jemput sendiri? (ya/tidak): ");
    scanf("%s", antar_jemput_input);

    if (computer_amount == 1 || computer_amount == 2) {
        base_fee = 50.0; 
        additional_fee = 0.0;
    } 
    else if (computer_amount >= 3 && computer_amount <= 10) {
        base_fee = 100.0;
        additional_fee = 10.0 * peripherals;
    } 
    else if (computer_amount > 10) {
        base_fee = 500.0;
        additional_fee = 10.0 * peripherals;
    }

    if (strcmp(jam_kerja_input, "tidak") == 0) {
        base_fee = base_fee * 2;
    }

    if (strcmp(antar_jemput_input, "ya") == 0) {
    }

    total_fee = base_fee + additional_fee;

    printf("\n--- RINCIAN BIAYA SERVIS ---\n");
    printf("Biaya Dasar Akhir: $%.2f\n", base_fee);
    printf("Biaya Tambahan   : $%.2f\n", additional_fee);
    printf("Total Pembayaran : $%.2f\n", total_fee);

    return 0;
}