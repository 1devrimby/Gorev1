#include <stdio.h>
#include <stdint.h>

int hammingWeight(uint32_t n) {
    int count = 0;

    while (n != 0){
        if ((n & 1) == 1) {
            count += 1;
        }
            n = n >> 1;
    }
    return count;
}
int main(void){
    printf("11 içindeki 1 bitleri: %d\n", hammingWeight(11));
    printf("128 içindeki 1 bitleri: %d\n", hammingWeight(128));
   return 0;
}
