#include <stdio.h>

// Half Adder fonksiyonu: A ve B bitlerini toplayıp Sum ve Carry üretir
void half_adder(int a, int b, int *sum, int *carry) {
    *sum = a ^ b;    // 74HC86 (XOR Kapısı): Toplam (Sum) bitini hesaplar
    *carry = a & b;  // 74HC08 (AND Kapısı): Elde (Carry) bitini hesaplar
}

int main() {
    // Doğruluk tablosundaki 4 ihtimal (Tek boyutlu dizilerle)
    int A[4] = {0, 0, 1, 1};
    int B[4] = {0, 1, 0, 1};
    int sum, carry;

    printf("A | B | Carry | Sum\n");
    printf("--+---+-------+----\n");

    for (int i = 0; i < 4; i++) {
        half_adder(A[i], B[i], &sum, &carry);
        printf("%d | %d |   %d   |  %d\n", A[i], B[i], carry, sum);
    }

    return 0;
}
