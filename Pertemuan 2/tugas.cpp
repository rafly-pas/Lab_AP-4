#include <stdio.h>
#include <conio.h>
#define pi 3.14

int main() {
    float r, luas_permukaan, volume;

    printf("Masukkan jari-jari: ");
    scanf("%f", &r);

    luas_permukaan = 4*pi*r*r;
    volume = (4.0/3.0)*pi*r*r*r;

    printf("\nLuas permukaan bola: %.2f", luas_permukaan);
    printf("\nVolume bola: %.2f", volume);

    getch();
}