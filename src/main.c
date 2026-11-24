#include <stdint.h>
#include <stdio.h>

struct LED
{
    uint8_t id;
    uint8_t state;
    uint32_t times_turn_on;
};
void led_on(struct  LED *led)
{
    if (led->state == 0)
    {
        led->state = 1;
        led->times_turn_on ++;
    }
};

void print_led_info(struct LED *led)
{
    printf("led id %u\n", (unsigned int)led->id);
    printf("led state %u\n", (unsigned int)led->state);
    printf("times turn on %u\n", (unsigned int)led->times_turn_on);
}
int main ()
{
    struct LED led = {0};
    led.id = 1;
    led.state = 1;
    led.times_turn_on = 1;
    print_led_info(&led);
    return 0;
};