#include <stdint.h>
#include <stdio.h>
#define SET_BIT(reg, bit) ((reg) |=(1U <<(bit)))
#define CLR_BIT(reg,bit) ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg,bit) ((reg) ^= (1U<<(bit)))
#define READ_BIT(reg,bit) (((reg) >> (bit)) & 1U)

void yazdir_binary(uint8_t sayi) {
    for (int i = 7 ; i >=0; i--) {
        printf("%d", READ_BIT(sayi,i));
    }
    printf("\n");
}
int main() {

    uint8_t sayi = 5;

    printf("Baslangic: ");
    yazdir_binary(sayi);

    SET_BIT(sayi,1);

    printf("SET_BIT sonrasi: ");
    yazdir_binary(sayi);

    CLR_BIT(sayi, 2);
    
    printf("CLR_BIT sonrasi: ");
    yazdir_binary(sayi);

    TOGGLE_BIT(sayi,0);
    
    printf("TOGGLE_BIT sonrasi: ");
    yazdir_binary(sayi);

    printf("2. bitin degeri: %d\n", READ_BIT(sayi, 1));

    uint8_t tasma = 255;
    tasma = tasma + 1;
    
    printf("255+1 = %u\n", tasma);

    return 0;

}
