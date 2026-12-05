#include <avr/io.h>
#include <util/delay.h>

#define SET_BIT(reg, bit)    ((reg) |= (1U << (bit)))
#define CLR_BIT(reg, bit)    ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit) ((reg) ^= (1U << (bit)))

#define LED_BIT 0 

int main(void) {
    
    SET_BIT(DDRB, LED_BIT);

    while (1) {
        
        SET_BIT(PORTB, LED_BIT);
        _delay_ms(500);

        CLR_BIT(PORTB, LED_BIT);
        _delay_ms(500);
    }

    return 0;
}
