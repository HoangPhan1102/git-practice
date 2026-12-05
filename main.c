#include <stdint.h>
#include <stdio.h>

volatile uint32_t GPIO_ODR = 0x00U;

void gpio_toggle_led(uint8_t pin) {
    GPIO_ODR ^= (1U << pin);
}

int main(void) {
    gpio_toggle_led(5U);
    printf("GPIO_ODR = 0x%08X\n", GPIO_ODR);
    return 0;
}
