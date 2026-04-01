#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void pembacaan_tartil(const char *nama) {
    printf("==================================================\n");
    printf("MEMULAI PEMBACAAN TARTIL UNTUK: %s\n", nama);
    printf("--------------------------------------------------\n");
    
    // ZIKIR (Jeda 5 detik)
    printf("[DZIKIR]: Subhanallah, Walhamdulillah, Wala ilaha illallah, Wallahu Akbar...\n");
    fflush(stdout); 
    sleep(5); 

    // SURAH AL-IKHLAS 3X (Tartil per ayat)
    for(int i = 1; i <= 3; i++) {
        printf("[AL-IKHLAS ke-%d]:\n", i);
        printf("   Bismillahir rahmanir rahim... "); fflush(stdout); sleep(3);
        printf("Qul huwallahu ahad... "); fflush(stdout); sleep(3);
        printf("Allahus-samad... "); fflush(stdout); sleep(3);
        printf("Lam yalid walam yulad... "); fflush(stdout); sleep(3);
        printf("Walam yakul lahu kufuwan ahad.\n"); 
        fflush(stdout);
        sleep(4);
    }
    
    // DOA SAPUJAGAT (Jeda 7 detik)
    printf("[DOA SAPUJAGAT]: Rabbana atina-hum fid-dunya hasanah, wa fil-akhirati hasanah, waqina-hum 'adzaban-nar.\n");
    fflush(stdout);
    sleep(7);

    printf("--------------------------------------------------\n");
    printf("Selesai Pembacaan Tartil untuk %s.\n", nama);
    printf("==================================================\n\n");
}

int main(int argc, char *argv[]) {
    if (argc < 2) return 1;
    char *nama = argv[1];

    pembacaan_tartil(nama);

    // FORMAT PESAN NTFY (Tanpa kata "Ibadah")
    char cmd[2048];
    char pesan[1024];
    sprintf(pesan, 
        "ALHAMDULILLAH\n"
        "--------------------------------\n"
        "PENERIMA: %s\n"
        "--------------------------------\n"
        "Pembacaan secara tartil telah dilakukan.\n"
        "Zikir, 3x Al-Ikhlas, & Doa Sapujagat.\n"
        "Sesi ini selesai (Ba'da Shalat).", nama);

    sprintf(cmd, "curl -H \"Title: LAPORAN DOA HARIAN\" -H \"Priority: high\" -H \"Tags: prayer_beads\" -d \"%s\" ntfy.sh/KELUARGABESARMAHMUDNUR", pesan);
    system(cmd);

    return 0;
}
