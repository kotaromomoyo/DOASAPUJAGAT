#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc < 2) return 1;
    char *penerima = argv[1];

    // Jeda simulasi proses doa khusyuk (20 detik)
    sleep(20); 

    char pesan[5000];
    sprintf(pesan, 
        "ALHAMDULILLAH\n"
        "--------------------------------\n"
        "ALLAHU YARHAM:\n%s\n"
        "--------------------------------\n"
        "1. DOA MAGHFIRAH:\n"
        "اَللّٰهُمَّ اغْفِرْ لَهُمْ وَارْحَمْهُمْ وَعَافِهِمْ وَاعْفُ عَنْهُمْ\n"
        "(Allahummaghfir la-hum...)\n"
        "Artinya: Ya Allah, ampunilah, sayangilah, sejahterakanlah, dan maafkanlah mereka.\n\n"
        "لَا إِلٰهَ إِلَّا اللّٰهُ (La ilaha illallah)\n"
        "Artinya: Tiada Tuhan selain Allah.\n\n"
        "2. HADIAH AL-IKHLAS (3x):\n"
        "قُل| هُوَ اللّٰهُ أَحَدٌ (Qul huwallahu ahad)\n"
        "اَللّٰهُ الصَّمَدُ (Allahus-samad)\n"
        "لَمْ يَلِد| وَلَمْ يُولَد| (Lam yalid walam yulad)\n"
        "وَلَمْ يَكُنْ لَهُ كُفُوًا أَحَدٌ (Walam yakul lahu kufuwan ahad)\n"
        "Artinya: Allah Maha Esa, tempat meminta, tidak beranak/diperanakkan, & tiada yang setara dengan-Nya.\n\n"
        "3. DOA AL-JAMI' (KESELAMATAN):\n"
        "رَبَّنَا آتِنَهُمْ فِي الدُّنْيَا حَسَنَةً وَفِي الْآخِرَةِ حَسَنَةً وَقِنَاهُمْ عَذَابَ النَّارِ\n"
        "Artinya: Berikanlah kebaikan di dunia dan akhirat, serta jagalah mereka dari azab neraka.\n"
        "--------------------------------", penerima);

    char cmd[6000];
    // Title telah diganti menjadi MUNAJAT UNTUK KELUARGA
    sprintf(cmd, "curl -H \"Title: MUNAJAT UNTUK KELUARGA\" -H \"Priority: low\" -H \"Tags: prayer_beads\" --data-binary \"$(echo -e '%s')\" ntfy.sh/KELUARGABESARMAHMUDNUR", pesan);
    
    system(cmd);

    return 0;
}
