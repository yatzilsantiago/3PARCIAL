#include <stdio.h>
int main (void){
    int A[10];
    int mayor;

    for(int i=0;1<10;i++){
        scanf("%d",&A[i]);

    }
    mayor=A[0];
    for (int i=1;i<10;i++){
        if (A[i]>mayor){
            mayor=A[i];

        }
    }
    return 0;
}