#include <stdio.h>
#include <stdint.h>

int main ()
{
    uint8_t led_state = 1;
    uint8_t *led_pointer = &led_state;
    printf("led state: %u\n", (unsigned int)led_state);
    printf("led address: %p\n", (void *)&led_state);
    printf("pointer store address: %p\n", (void *)led_pointer);
    return 0;
}