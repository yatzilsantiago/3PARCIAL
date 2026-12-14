#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main (void){
    char cadena[50];
    int i;

    printf("Ingresar una cadena: ");
    fgets(cadena,50,stdin);
    cadena[strcspn(cadena,"\n")]='\0';

    for(i=0;cadena[i]!='\0';i++){
        if (cadena[i]>'a'&&cadena[i]<='z'){
            cadena[i]=cadena[i]-32;
        }
    }
    printf("cadena convertida: %s\n",cadena);
    return 0;
}