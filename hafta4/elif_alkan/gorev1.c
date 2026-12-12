#include <stdio.h>
#include <stdint.h>

#define SET_BIT(REG, BIT)    ((REG) |= (1U << (BIT)))
#define CLR_BIT(REG, BIT)    ((REG) &= ~(1U << (BIT)))
#define TOGGLE_BIT(REG, BIT) ((REG) ^= (1U << (BIT)))
#define READ_BIT(REG, BIT)   (((REG) >> (BIT)) & 1U)

void print_binary(const char *etiket, uint8_t deger) {
    printf("%-22s : 0b", etiket);
    for (int i = 7; i >= 0; i--) {
        printf("%u", (deger >> i) & 1U);
    }
    printf(" (0x%02X | %3u)\n", deger, deger);
}

int main(void) {
    uint8_t DDRB_reg  = 0x00;
    uint8_t PORTB_reg = 0x00;
    uint8_t PINB_reg  = 0b00000100;

    print_binary("Baslangic DDRB", DDRB_reg);

    SET_BIT(DDRB_reg, 1);
    SET_BIT(DDRB_reg, 5);
    print_binary("PB1 ve PB5 Set (DDRB)", DDRB_reg);

    SET_BIT(PORTB_reg, 1);
    SET_BIT(PORTB_reg, 5);
    print_binary("PB1 ve PB5 HIGH (PORTB)", PORTB_reg);

    TOGGLE_BIT(PORTB_reg, 5);
    print_binary("PB5 Toggle (PORTB)", PORTB_reg);

    CLR_BIT(PORTB_reg, 1);
    print_binary("PB1 Clear (PORTB)", PORTB_reg);

    uint8_t pb2_durum = READ_BIT(PINB_reg, 2);
    printf("PB2 (PINB bit 2) Okunan Deger: %u\n", pb2_durum);

    return 0;
}
