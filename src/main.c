#include <stdint.h>
#include <stdio.h>

#include "../include/gpio.h"

int main ()
{
    printf("Initial register: 0x%02X\n",
           (unsigned int)gpio_read_register());

    printf("\nTurning on LED 0 and LED 2...\n");

    gpio_set_pin(0);
    gpio_set_pin(2);

    printf("Register: 0x%02X\n",
           (unsigned int)gpio_read_register());

    printf("\nTurning on LED 1...\n");

    gpio_set_pin(1);

    printf("Register: 0x%02X\n",
           (unsigned int)gpio_read_register());

    printf("\nTurning off LED 2...\n");

    gpio_clear_pin(2);

    printf("Register: 0x%02X\n",
           (unsigned int)gpio_read_register());
    return 0;
}