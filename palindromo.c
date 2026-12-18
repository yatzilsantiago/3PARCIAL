
#include <stdio.h>
#include <string.h>

int main() {
    char palabra[100], nueva[100];
    int i, j = 0, longitud, palindromo = 1;

    printf("Introduce palabra o frase: ");
    fgets(palabra, 100, stdin);

    for (i = 0; palabra[i] != '\0'; i++) {
        if (palabra[i] != ' ' && palabra[i] != '\n') {
            nueva[j] = palabra[i];
            j++;
        }
    }

    nueva[j] = '\0';

    longitud = strlen(nueva);

    for (i = 0; i < longitud / 2; i++) {
        if (nueva[i] != nueva[longitud - 1 - i]) {
            palindromo = 0;
            break;
        }
    }

    if (palindromo == 1) {
        printf("La frase es un palindromo.");
    } else {
        printf("La frase no es un palindromo.");
    }

    return 0;
}
