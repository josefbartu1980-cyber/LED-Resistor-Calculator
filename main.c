#include <stdio.h>
#include <string.h>

int main(void) {
    const double napajeni = 3.3;
    const double proud = 0.001;  // 1 mA v amperech
    char vstup[80], znak;
    double napeti;

    printf("Zadej napeti LED ve V (vice nez 1,5 a nejvyse 3): ");
    if (!fgets(vstup, sizeof vstup, stdin)) return 1;

    // Povolime desetinnou carku i tecku.
    char *carka = strchr(vstup, ',');
    if (carka) *carka = '.';

    if (sscanf(vstup, "%lf %c", &napeti, &znak) != 1 ||
        !(napeti > 1.5 && napeti <= 3.0)) {
        puts("Chybny rozsah!");
        return 1;
    }

    double odpor = (napajeni - napeti) / proud;
    printf("Odpor: %.1f ohm\n", odpor);
    return 0;
}
