#include <stdio.h>
#include <stdint.h>

int main ()
{
    uint8_t led_state = 1;
    uint8_t *led_pointer = &led_state;
    printf("led state: %u\n", (unsigned int)led_state);
    printf("led address: %p\n", (void *)&led_state);
    printf("pointer store address: %p\n", (void *)led_pointer);
    printf("value through pointer %u\n", (unsigned int)*led_pointer);
    *led_pointer = 5;
    printf("led state: %u\n", (unsigned int)led_state);
    return 0;
}