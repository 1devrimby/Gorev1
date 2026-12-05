#include <stdio.h>
#include <stdint.h>

#define SET_BIT(reg, bit)    ((reg) |= (1U << (bit)))
#define CLR_BIT(reg, bit)    ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit) ((reg) ^= (1U << (bit)))
#define READ_BIT(reg, bit)   (((reg) >> (bit)) & 1U)

#define LED_BIT   0
#define MOTOR_BIT 1
#define ESTOP_BIT 2

void print_binary(uint8_t reg) {
    for (int i = 7; i >= 0; i--) {
        printf("%u", READ_BIT(reg, i));
    }
    printf("\n");
}

int main() {
    uint8_t reg = 0;

    printf("Baslangic     : ");
    print_binary(reg);

    SET_BIT(reg, LED_BIT);
    SET_BIT(reg, MOTOR_BIT);
    printf("LED+Motor Acik: ");
    print_binary(reg);

    SET_BIT(reg, ESTOP_BIT);
    printf("E-Stop Acik   : ");
    print_binary(reg);

    CLR_BIT(reg, MOTOR_BIT);
    printf("Motor Kapali  : ");
    print_binary(reg);

    TOGGLE_BIT(reg, LED_BIT);
    printf("LED Toggle    : ");
    print_binary(reg);

    return 0;
}
