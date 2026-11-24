#include <stdio.h>
#include <stdint.h>

int main ()
{
    uint8_t led_state = 1;
    printf("led state: %u\n", (unsigned int)led_state);
    printf("led address: %p\n", (void *)&led_state);
    return 0;
}