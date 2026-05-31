#include <stdio.h>

int main() {
    float beratbadan, tinggibadan, BMI;

    printf("======Program bahasa C======\n");
    printf("Masukkan berat badan Anda(kg): "); scanf("%f", &beratbadan);
    printf("Masukkan tinggi badan Anda(m): "); scanf("%f", &tinggibadan);

    BMI = beratbadan / (tinggibadan * tinggibadan);

    printf("\nBMI Anda adalah: %2.f", BMI);
    if (BMI < 18.5) {
        printf("\nBerat badan kurang");
    } else if (BMI >= 18.5 && BMI < 25) {
        printf("\nBerat badan normal");
    } else if (BMI >= 25 && BMI <30) {
        printf("\nBerat badan berlebih");
    } else {
        printf("\nObesitas");
    }
    return 0;
}