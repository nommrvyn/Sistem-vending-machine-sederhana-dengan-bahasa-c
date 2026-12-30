#include <stdio.h>

int main() {
    char nama[3][25] = {
        "Air Mineral",
        "Teh Botol",
        "Cokelat"
    };
    int harga [3] = {3000, 5000, 9000};
    int beli [3] = {0, 0, 0};

    int pilih, jumlah;
    int totalBarang = 0, totalHarga = 0;
    int bayar, kembalian;

    do {
        printf("\n===== VENDING MACHINE =====\n");
        for (int i = 0; i <3; i++) {
            printf("%d. %-16s - Rp %d\n", i + 1, nama[i], harga[i]);
        }
    printf("0. Untuk Lanjutkan pembayaran\n");
    printf("-----------------------------\n");
    printf("Pilih nomor barang atau 0 untuk bayar: ");
    scanf("%d", &pilih);

    if (pilih >=1 && pilih<=3) {
        printf("jumlah yang dibeli: ");
        scanf("%d", &jumlah);

        if(jumlah > 0) {
            beli[pilih - 1] += jumlah;
            totalBarang += jumlah;
            totalHarga+= harga[pilih - 1] * jumlah;
            printf ("-> %d %s ditambahkan!\n", jumlah, nama [pilih - 1 ]);
        }else {
            printf("-> jumlah harus lebih dari 0!\n");
        }
    }  else if (pilih !=0) {
        printf("-> pilihan tidak ada\n");
    }
}while (pilih !=0);

if (totalBarang == 0) {
    printf("\nTidak ada barang yang dibeli, terimakasih!\n");
    return 0;
}

printf("\n===== PEMBAYARAN (IDR) =====\n");
printf("Total biaya: Rp %d\n", totalHarga);
do {
    printf("Masukan uang pembayaran: Rp ");
    scanf("%d", &bayar);
    if (bayar < totalHarga) {
        printf("uang kurang Rp %d! coba lagi.\n", totalHarga - bayar);
    }
} while (bayar < totalHarga);

kembalian = bayar - totalHarga;

printf("\n=== STRUK PEMBEMBELIAN===\n");
for (int i = 0; i < 3; i++) {
    if(beli[i] > 0) { 
            printf("- %16s x%d = Rp %d\n", nama[i], beli[i], beli[i] * harga[i]);
    }
}
    printf("-------------------------------\n");
    printf("total barang : %d\n", totalBarang);
    printf("total biaya  : Rp %d\n", totalHarga);
    printf("uang bayar   : Rp %d\n", bayar);
    printf("kembalian    : Rp %d\n", kembalian);
    printf("=======================\n");
    printf("TERIMAKASIH SUDAH BERBELANJA!\n");

    return 0;
}