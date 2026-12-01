 #include <stdio.h>
#include <string.h>

int main(void) {
    char stroka[256];
    int nuzh_dlina;

    puts("Введите строку:");
    if (fgets(stroka, sizeof(stroka), stdin) == NULL) {
        return 1;
    }

    printf("Введите нужную длину слова: ");
    if (scanf("%d", &nuzh_dlina) != 1 || nuzh_dlina <= 0) {
        return 1;
    }

    int tek_dlina = 0; // длина текущего слова
    int otvet = 0;     // сколько слов подошло

    size_t dlina_stroki = strlen(stroka);

    // Идём до dlina_stroki включительно, чтобы обработать и последнее слово в конце строки
    for (size_t i = 0; i <= dlina_stroki; i++) {
        char sim = stroka[i];

        if (sim != ' ' && sim != '\t' && sim != '\n' && sim != '\0') {
            tek_dlina++;
        } else {
            if (tek_dlina > 0 && tek_dlina == nuzh_dlina) {
                otvet++;
            }
            tek_dlina = 0;
        }
    }

    printf("Слов длины %d: %d\n", nuzh_dlina, otvet);
    return 0;
}
