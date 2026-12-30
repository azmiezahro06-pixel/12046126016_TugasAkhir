#include <stdio.h>
#include <string.h>

void tampilMenu(int jumlah, int maks) {
    printf("\n");
    printf("+======================================+\n");
    printf("|         SISTEM ANTRIAN KLINIK        |\n");
    printf("|             KLINIK SEHAT             |\n");
    printf("+======================================+\n");
    printf("|  Antrian aktif : %2d / %-2d             |\n", jumlah, maks);
    printf("+--------------------------------------+\n");
    printf("|  [1]  Tambah Pasien (Ambil Nomor)    |\n");
    printf("|  [2]  Panggil Pasien Berikutnya      |\n");
    printf("|  [3]  Lihat Daftar Antrian           |\n");
    printf("|  [0]  Keluar                         |\n");
    printf("+--------------------------------------+\n");
    printf("   Pilih menu > ");
}

int tambahPasien(char antrian[][50], int jumlah, int maks, int nomorTerakhir) {
    printf("\n");
    if (jumlah >= maks) {
        printf("+--------------------------------------+\n");
        printf("|  [!] Maaf, kuota antrian penuh.      |\n");
        printf("+--------------------------------------+\n");
    } else {
        printf("   Nama pasien (tanpa spasi) > ");
        scanf("%s", antrian[jumlah]);
        printf("\n+--------------------------------------+\n");
        printf("|  [OK] Pasien berhasil didaftarkan!   |\n");
        printf("|  Nomor : #%02d                         |\n", nomorTerakhir);
        printf("|  Nama  : %-27s |\n", antrian[jumlah]);
        printf("+--------------------------------------+\n");
        jumlah = jumlah + 1;
    }
    return jumlah;
}

int panggilPasien(char antrian[][50], int jumlah) {
    int i;
    printf("\n");
    if (jumlah == 0) {
        printf("+--------------------------------------+\n");
        printf("|  [i] Tidak ada pasien di antrian.    |\n");
        printf("+--------------------------------------+\n");
    } else {
        printf("+======================================+\n");
        printf("|         MEMANGGIL PASIEN...          |\n");
        printf("+--------------------------------------+\n");
        printf("|  Silakan masuk: %-20s |\n", antrian[0]);
        printf("+======================================+\n");
        for (i = 0; i < jumlah - 1; i++) {
            strcpy(antrian[i], antrian[i + 1]);
        }
        jumlah = jumlah - 1;
    }
    return jumlah;
}

void lihatAntrian(char antrian[][50], int jumlah) {
    int i;
    printf("\n");
    printf("+--------------------------------------+\n");
    printf("|         DAFTAR ANTRIAN AKTIF         |\n");
    printf("+--------------------------------------+\n");
    if (jumlah == 0) {
        printf("|  ( Belum ada pasien yang menunggu )  |\n");
    } else {
        for (i = 0; i < jumlah; i++) {
            printf("|  %2d. %-31s |\n", i + 1, antrian[i]);
        }
    }
    printf("+--------------------------------------+\n");
}

int main() {
    char antrian[20][50];
    int jumlah = 0;
    int nomorTerakhir = 0;
    int maks = 20;
    int pilihan = -1;

    do {
        tampilMenu(jumlah, maks);
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            nomorTerakhir = nomorTerakhir + 1;
            jumlah = tambahPasien(antrian, jumlah, maks, nomorTerakhir);
        } else if (pilihan == 2) {
            jumlah = panggilPasien(antrian, jumlah);
        } else if (pilihan == 3) {
            lihatAntrian(antrian, jumlah);
        } else if (pilihan == 0) {
            printf("\n+======================================+\n");
            printf("|  Program selesai. Terima kasih!      |\n");
            printf("+======================================+\n\n");
        } else {
            printf("\n+--------------------------------------+\n");
            printf("|  [!] Pilihan tidak valid (0 - 3).    |\n");
            printf("+--------------------------------------+\n");
        }
    } while (pilihan != 0);

    return 0;
}
