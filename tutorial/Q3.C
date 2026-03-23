#include <stdio.h>

void decimalToBinary8(int decimalValue) {
    char binary[9];
    unsigned int value = (unsigned int)decimalValue & 0xFF;

    for (int i = 7; i >= 0; --i) {
        binary[7 - i] = ((value >> i) & 1U) ? '1' : '0';
    }
    binary[8] = '\0';

    printf("Decimal %d as 8-bit binary: %s\n", decimalValue, binary);
}

int main(void) {
    decimalToBinary8(173);
    decimalToBinary8(5);
    return 0;
}
