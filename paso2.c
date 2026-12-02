#include <stdio.h>
#include <windows.h>

int main() {
    printf("1. Entrando en estado Dormido por 3 segundos ... \n");
    Sleep(3000); // El proceso se suspende durante 3 segundos

    printf("2. Desperté. El pause() ha terminado.\n");
    return 0;
}