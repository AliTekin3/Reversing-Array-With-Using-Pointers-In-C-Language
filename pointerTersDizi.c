//Bir stringi pointer kullanarak ters algoritmasýný yaz.
#include<stdio.h>
#include<stdlib.h>

void tersCevirme(char *dizi, int boyut, char **tersDizi) {
    *tersDizi = (char *)malloc(boyut * sizeof(char)); // Yeni dizi için bellek tahsisi

    if (*tersDizi == NULL) {
        printf("Bellek tahsis edilemedi!\n");
        return;
    }

    for (int i = 0; i < boyut - 1; i++) { // Son karakterin null olmasýný saðlamak için boyut - 1
        (*tersDizi)[i] = dizi[boyut - 2 - i]; // Diziyi ters çevirme
    }
    (*tersDizi)[boyut - 1] = '\0'; // Null karakter ekleme
}

int main() {
    int boyut;

    printf("Ne kadar uzunlukta bir string gireceksiniz? ");
    scanf("%d", &boyut); // boyut adresi alýndý

    char *dizi = (char *)malloc(boyut * sizeof(char)); // Bellek doðru þekilde ayrýldý

    if (dizi == NULL) {
        printf("Bellek tahsis edilemedi!\n");
        return 1;
    }

    printf("Stringi giriniz: ");
    getchar(); // Önceki satýrdaki newline karakterini temizlemek için
    fgets(dizi, boyut, stdin); // Kullanýcýdan string alýndý

    char *tersDizi = NULL; // Çift pointer için yeni dizi tanýmlandý
    tersCevirme(dizi, boyut, &tersDizi);

    printf("Ters çevrilmiþ dizi: %s\n", tersDizi);

    free(dizi); // Bellek serbest býrakýldý
    free(tersDizi); // Yeni dizi için bellek serbest býrakýldý

    return 0;
}