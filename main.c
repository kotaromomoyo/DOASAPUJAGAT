#include <stdio.h>
#include <stdlib.h>

void laksanakan_ibadah(const char *nama, int sesi) {
    printf("--------------------------------------------------\n");
    printf("SESI KE-%d: PEMBACAAN SECARA TARTIL UNTUK %s\n", sesi, nama);
    printf("--------------------------------------------------\n");
    printf("[ZIKIR]: Subhanallah, Walhamdulillah, Wala ilaha illallah, Wallahu Akbar.\n");
    
    for(int i = 1; i <= 3; i++) {
        printf("[AL-IKHLAS ke-%d]: Qul huwallahu ahad. Allahus-samad. Lam yalid walam yulad. Walam yakul lahu kufuwan ahad.\n", i);
    }
    
    printf("[DOA SAPUJAGAT]: Rabbana atina-hum fid-dunya hasanah, wa fil-akhirati hasanah, waqina-hum 'adzaban-nar.\n");
    printf("==================================================\n\n");
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Error: Nama harus disertakan sebagai argumen.\n");
        return 1;
    }
    
    char *nama = argv[1];

    // Menjalankan 5 sesi harian untuk nama tersebut
    for(int sesi = 1; sesi <= 5; sesi++) {
        laksanakan_ibadah(nama, sesi);
    }

    // Format Notifikasi NTFY
    char cmd[2048];
    char pesan[1024];

    sprintf(pesan, 
        "ALHAMDULILLAH\n"
        "--------------------------------\n"
        "PENERIMA: %s\n"
        "IBADAH: Zikir, 3x Al-Ikhlas, Doa Sapujagat\n"
        "--------------------------------\n"
        "Pembacaan secara tartil telah dilakukan.\n"
        "5 Sesi Harian Selesai", 
        nama);

    sprintf(cmd, "curl "
                 "-H \"Title: LAPORAN DOA HARIAN\" "
                 "-H \"Priority: high\" "
                 "-H \"Tags: prayer_beads,sparkles\" "
                 "-d \"%s\" "
                 "ntfy.sh/KELUARGABESARMAHMUDNUR", pesan);
    
    system(cmd);

    return 0;
}
