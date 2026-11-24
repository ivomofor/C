#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>

#include "../include/printer.h"

#define LED_0_ON (1u << 0)
#define LED_3_ON (1u << 3)

uint8_t led_state = 0;

void led_on(uint8_t *state, const uint8_t mask)
{
    *state |= mask;
}

void led_off(uint8_t *state, const uint8_t mask) {
    *state &= (uint8_t)~mask;
}

int main()
{
    printf("before %u\n", led_state);
    led_on(&led_state, LED_0_ON);
    printf("on %u\n", led_state);
    led_off(&led_state, LED_0_ON);
    printf("off %u\n", led_state);
    led_on(&led_state, LED_0_ON);
    printf("on %u\n", led_state);
    return 0;
}