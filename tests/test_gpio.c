#include "gpio.h"

#include <stdio.h>

int main(void)
{
    printf("Running GPIO tests...\n");

    /* Test 1: All pins should initially be OFF. */
    if (gpio_read_register() != 0)
    {
        printf("FAIL: Register should initially be zero.\n");
        return 1;
    }

    printf("PASS: Initial register is zero.\n");

    /* Test 2: Turn on pin 2. */
    gpio_set_pin(2);

    if (gpio_is_pin_set(2) != 1)
    {
        printf("FAIL: Pin 2 should be ON.\n");
        return 1;
    }

    printf("PASS: Pin 2 turns ON.\n");

    /* Test 7: Toggling an OFF pin turns it ON. */
    gpio_clear_pin(1);
    gpio_toggle_pin(1);

    if (gpio_is_pin_set(3) != 1)
    {
        printf("FAIL: Toggling an OFF pin should turn it ON.\n");
        return 1;
    }

    printf("PASS: Toggling an OFF pin turns it ON.\n");

    /* Test 8: Toggling an ON pin turns it OFF. */
    gpio_toggle_pin(3);

    if (gpio_is_pin_set(3) != 0)
    {
        printf("FAIL: Toggling an ON pin should turn it OFF.\n");
        return 1;
    }

    printf("PASS: Toggling an ON pin turns it OFF.\n");

    return 0;
}
